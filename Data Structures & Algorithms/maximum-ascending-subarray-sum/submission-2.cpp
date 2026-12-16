class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {

        int sum=0;
        int maxSum=0;
        for(int i=0;i<nums.size();i++){
             sum=nums[i];
             for(int j=i+1;j<nums.size();j++){
                  if(nums[j]<=nums[j-1]){
                    break;
                  }else{
                      sum+=nums[j];
                      if(sum>maxSum){
                        maxSum=sum;
                      }
                  }
             }
             if(sum>maxSum) maxSum=sum;
        }

     

        return maxSum;
        
    }
};