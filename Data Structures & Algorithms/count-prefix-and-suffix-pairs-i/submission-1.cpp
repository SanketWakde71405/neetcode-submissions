class Solution {
public:
    bool isPrefixandSuffix(string &str1, string &str2){

        if(str2.length()<str1.length()) return false;
         
        
         int j=str1.length()-1;
         for(int i=str2.length()-1;i>=0 && j>=0;i--){
               if(str2[i]==str1[j]){
                 j--;
                 continue;
               }else{
                 return false;
               }
         }

         j=0;

         for(int i=0;i<str2.length() && j<str1.length();i++){
             if(str2[i]!=str1[j]){
                return false;
             }else{
                j++;
             }
         }

         return true;
    }
    int countPrefixSuffixPairs(vector<string>& words) {


        int count=0;

        for(int i=0;i<words.size()-1;i++){
              for(int j=i+1;j<words.size();j++){
                  if(isPrefixandSuffix(words[i],words[j])){
                    count++;
                  }
              }
        }

        return count;
        
    }
};