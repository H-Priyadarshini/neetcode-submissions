class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        //monotonic stack
        stack<int>s;
        vector<int>ans(temperatures.size(),0);
        for(int i=0;i<temperatures.size();i++){
            if(s.empty()) s.push(i);
            else{
                while(!s.empty()&&temperatures[s.top()]<temperatures[i]){
                    int t=s.top();
                    s.pop();
                    ans[t]=i-t;
                } s.push(i);
            }
        } return ans;

    }
};
