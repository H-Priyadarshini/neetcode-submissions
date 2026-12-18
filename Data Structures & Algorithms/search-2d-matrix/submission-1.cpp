class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int low=0, high=matrix.size()-1;
        while(low<=high){
            int mide=low+(high-low)/2;
            if(matrix[mide][0]==target) return true;
            else if(matrix[mide][0]<target) low=mide+1;
            else high=mide-1;
        }
        if(high==-1) return false;
        int l=0,h=matrix[0].size()-1;
        while(l<=h){
            int m=l+(h-l)/2;
            if(matrix[high][m]==target) return true;
            else if(matrix[high][m]<target) l=m+1;
            else h=m-1;
        } return false;
    }
};
