class Solution {
public:

    string encode(vector<string>& strs) {
       string s="";
       for(int i=0;i<strs.size();i++)
        s+="%"+to_string(strs[i].size())+"%"+strs[i];
        return s;
           }

    vector<string> decode(string s) {
         vector<string>f;
         int j,i=0,n=s.size();
         while(i<n){
            string d,og="";
            if(s[i]=='%'){
            j=i+1;
                while(s[j]!='%'){
                    d+=s[j];
                    j++;

                } i=j+1;
                int k=stoi(d);
          for(int l=i;l<(i+k);l++){
            og+=s[l];
          }  i=i+k;
          f.push_back(og);}
            } return f;
         }
    
};
