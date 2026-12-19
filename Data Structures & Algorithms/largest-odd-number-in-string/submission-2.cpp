class Solution {
public:
    string largestOddNumber(string num) {

        string s="";
        string largest="";
        long long int a=0;
        long long int b=0;
        for(int i=num.length()-1;i>=0;i--){
              s="";
              if((num[i]-'0')%2!=0){
                  s+=num[i];
                  for(int j=i-1;j>=0;j--){
                       if(num[j]>='0' && num[j]<='9'){
                           s+=num[j];
                       }
                  }
                  reverse(s.begin(),s.end());

                  if(s.length()==num.length()) return s;
                  
                  a=stoll(s);

                  if(a>b){
                      b=a;
                      largest=s;
                  }
                  
              }
        }

        return largest;

    }
};
