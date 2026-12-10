class Solution {
public:
    string resultingString(string s) {
        stack<int>st;
        int n=s.size();
        for(int i=0;i<n;i++){
            int a=s[i]-'a';
            if(st.empty()){
               st.push(a);
            }
            else{
                int b=st.top();
                if(abs(a-b)==1 || abs(a-b)==25)st.pop();
                else st.push(a);
            }
        }
        
        string str="";
        while(!st.empty()){
           char ch=st.top()+'a';
           st.pop();
           str+=ch;
        }
        reverse(str.begin(),str.end());
        return str;
    }
};