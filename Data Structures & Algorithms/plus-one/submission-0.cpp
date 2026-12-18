class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        if(digits[digits.size()-1]+1 <9){
               digits[digits.size()-1]+=1;
               return digits;
        }
        digits[digits.size()-1]=0;
        int carry =1;
        for(int i=digits.size()-2;i>=0;i--){
            int t= digits[i]+carry;
            if(t==10){
                carry=1;
                digits[i]=0;
            } else{
                digits[i]+=1;
                return digits;
            }
        } if(carry==1) digits.insert(digits.begin(),1);
        return digits;
    }
};
