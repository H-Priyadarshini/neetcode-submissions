class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        
        unordered_set<int>u;
        for(int i:nums){
            if(u.count(i))
               return true;
            u.insert(i);
        } return false;
    }
};