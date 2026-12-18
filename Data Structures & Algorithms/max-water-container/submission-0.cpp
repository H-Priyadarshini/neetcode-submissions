class Solution {
public:
    int maxArea(vector<int>& heights) {
        int v=0,l=0,r=heights.size()-1;
        while(l<r){
        v=max(min(heights[l],heights[r])*(r-l),v);
       if(heights[l]>heights[r]) r--;
       else l++;
        } return v;
        
    } 
};
