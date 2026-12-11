class Solution {
public:
    int maxLengthBetweenEqualCharacters(string s) {
        
        int i=0;
        int j=s.length()-1;
        int maxLength=-1;

        while(i<s.length()-1){
            j=s.length()-1;
            while(i<j){
                if(s[i]==s[j]){
                    if(j-i > maxLength) maxLength=j-i-1;
                }
                j--;
            }
            i++;
        }

        return maxLength;
    }
};