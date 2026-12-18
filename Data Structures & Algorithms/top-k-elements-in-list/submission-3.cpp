class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<pair<int,int>>v;
        vector<int>ans;
        unordered_map<int,int>freq;
        for(int x:nums)
           freq[x]++;
        for(auto &p:freq)
            v.push_back({p.second,p.first});
       // sort(v.begin(),v.end(),greater<pair<int,int>>());
       sort(v.rbegin(),v.rend());
        for(int i=0;i<k;i++)
        ans.push_back(v[i].second);
        return ans;
    }
};
