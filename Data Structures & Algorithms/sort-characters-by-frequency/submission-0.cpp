class Solution {
public:
    string frequencySort(string s) {
        map<char,int> mp;

        for(int i=0;i<s.length();i++){
            mp[s[i]]++;
        }

        vector<pair<char,int>> v(mp.begin(),mp.end());

        sort(v.begin(),v.end(),[](const auto& a, const auto& b){
        return a.second > b.second;
        });

        s="";
        
        for(int i=0;i<v.size();i++){
            while(v[i].second!=0){
                 s+=v[i].first;
                 v[i].second--;
            }
           
        }

        return s;

    }
};