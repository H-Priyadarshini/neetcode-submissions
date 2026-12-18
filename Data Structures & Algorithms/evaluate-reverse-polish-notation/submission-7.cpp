class Solution {
public:
    int evalRPN(vector<string>& tokens) {
    // RPN means first popped=right operand, 2nd popped=left operand
        stack<int>st;
        int a,b;
        for(int i=0;i<tokens.size();i++){
            if(tokens[i]=="+"){
                if(st.size()>=2){
                    a=st.top();
                    st.pop();
                    b=st.top();
                    st.pop();            
                    st.push(b+a);
                }
            }else if(tokens[i]=="-"){
                if(st.size()>=2){
                    a=st.top();
                    st.pop();
                    b=st.top();
                    st.pop();
                    st.push(b-a);
                }
            }else if(tokens[i]=="*"){
                if(st.size()>=2){
                    a=st.top();
                    st.pop();
                    b=st.top();
                    st.pop();
                    st.push(b*a);
                }
            }else if(tokens[i]=="/"){
                if(st.size()>=2){
                    a=st.top();
                    st.pop();
                    b=st.top();
                    st.pop();
                    if(a!=0)
                    st.push(b/a);
                    else st.push(0);
                }
            }else
             st.push(stoi(tokens[i]));
        } return st.top();
    }
};
