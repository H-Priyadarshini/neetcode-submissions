class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        // RPN means first popped=right operand, 2nd popped=left operand
        stack<int>s;
        for(string i:tokens){
            if(i=="+"||i=="*"||i=="-"||i=="/"){
                if(s.size()>=2){
                    int a=s.top();
                    s.pop();
                    int b=s.top();
                    s.pop();
                    int c;
                    if(i=="+") c=a+b;
                    else if(i=="-")c=b-a;
                    else if(i=="*") c=a*b;
                    else{
                        c=0;
                        if(a!=0)
                          c=b/a;
                    } s.push(c);
                }
            }else{
                    int l=stoi(i);
                    s.push(l);
                }
        } return s.top();
    }
};
