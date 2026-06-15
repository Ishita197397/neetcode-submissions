class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        int n=strs.size();
        unordered_map<string,vector<string>>mp;
        for(int i=0;i<n;i++){
            string s=strs[i];
            vector<int>count(26,0);
            for(char ch :s){
                count[ch-'a']++;
            }
            //forming key 
            string key="";
            for(int i=0;i<26;i++){
                key+=to_string(count[i]);
                key+='#';

            }

            mp[key].push_back(s);


        }
        
        vector<vector<string>>result;
        for(auto &it :mp){
            result.push_back(it.second);
        }


        return result;
    }
};
