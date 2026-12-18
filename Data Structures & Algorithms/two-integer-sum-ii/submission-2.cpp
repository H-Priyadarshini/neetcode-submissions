class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
      /* if array not sorted
        unordered_map<int,int>m;
        for(int i=0;i<numbers.size();i++){
            int need=target-numbers[i];
            if(m.count(need)!=0){
                return {m[need]+1,i+1};
            }m[numbers[i]]=i;
        } return {};*/
        int l=0,r=numbers.size()-1,sum;
        while(l<r){
            sum=numbers[l]+numbers[r];
            if(sum>target){
                sum-=numbers[r];
                r--;
            }else if(sum<target){
                sum-=numbers[l];
                l++;
            }else return {l+1,r+1};
        } return {};
    }
};
