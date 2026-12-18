class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int,double>>p;
        for(size_t i=0;i<speed.size();i++){
            double t=(target-position[i])/(double)speed[i];
            p.emplace_back(position[i],t);
        }
        sort(p.rbegin(),p.rend());
        // using stack
       /* stack<double>st;
        for(size_t i=0;i<p.size();i++){
            if(st.empty()) st.push(p[i].second);
            else if(st.top()<p[i].second) st.push(p[i].second);
            
        }
        return st.size();*/
        double top=p[0].second;
        int ans=1;;
        for(size_t i=1;i<p.size();i++){
            if(top<p[i].second){
                top=p[i].second;
                ans++;
            }
        }
        return ans;
    }
};
