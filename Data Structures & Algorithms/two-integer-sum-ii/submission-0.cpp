class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        unordered_map<int,int>m;
        for(int i=0;i<numbers.size();i++){
            int need=target-numbers[i];
            if(m.count(need)!=0){
                return {m[need]+1,i+1};
            }m[numbers[i]]=i;
        } return {};
    }
};
