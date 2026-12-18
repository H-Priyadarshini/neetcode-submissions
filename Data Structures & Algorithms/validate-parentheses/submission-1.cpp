class Solution {
public:
    bool isValid(string st) {
        stack<int>s;
        for(char c:st){
            if(c=='('||c=='{'||c=='[') s.push(c);
            else{
                if(!s.empty()){
                    char t= s.top();
                if(c==')'&&t=='(') s.pop();
                else if(c==']'&&t=='[') s.pop();
                else if(c=='}'&&t=='{') s.pop();
                else return false;
                } else return false;
            }
        } return s.empty();
    }
};
