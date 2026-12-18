class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>m;
        for(string s:strs){
            string t=s;
            sort(t.begin(),t.end());
            m[t].push_back(s);
           
        } vector<vector<string>>v; 
        for(auto &p:m){
        v.push_back(p.second);
        } return v;
    }
};
