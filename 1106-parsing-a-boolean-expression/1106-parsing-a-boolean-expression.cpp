class Solution {
public:
    bool parseBoolExpr(string expression) {
        stack<char>st;
        for(char ch:expression){
            if(ch == ',') continue;
            if(ch != ')'){
                st.push(ch);
            }
            else{
                int t=0, f=0;
                while(st.top() != '('){
                    if(st.top() == 't') t++;
                    else f++;
                    st.pop();
                }
                st.pop();
                char op = st.top();
                st.pop();
                bool ans;
                if(op == '!'){
                    ans = (f==1);
                }
                else if(op == '&'){
                    ans = (f==0);
                }
                else if(op == '|'){
                    ans = (t>0);
                }
                st.push(ans ? 't':'f');
            }
        }
        return st.top() == 't';
    }
};