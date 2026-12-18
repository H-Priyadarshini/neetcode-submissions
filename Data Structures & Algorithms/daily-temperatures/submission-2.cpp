class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        //monotonic stack
        vector<int>v(temperatures.size());
        stack<int>st;
        st.push(0);
        for(int i=1;i<temperatures.size();i++){
            while((!st.empty())&&temperatures[i]>temperatures[st.top()]){
                 v[st.top()]=i-st.top();
                 st.pop();
            }
            st.push(i);
        }
        return v;
    }
};
