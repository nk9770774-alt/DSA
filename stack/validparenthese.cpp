class Solution {
public:
    bool isValid(string s) {
        if(s.size() % 2 == 1)return false;
        stack<char>st;
        for(char ch : s){
            if(ch=='(' || ch=='{'|| ch=='['){
                st.push(ch);
            }else{
                if(st.size()==0)return false;
                else if(ch=='}' and st.top()=='{') st.pop();
                else if(ch==')' and st.top()=='(') st.pop();
                else if(ch==']' and st.top()=='[') st.pop();
                else return false;
            }
        }
        return (st.size()==0);
    }
};
// Method-2
stack<char> st;
        for (int i = 0; i < s.length(); i++) {
            if (s[i] == '('|| s[i] == '{' || s[i] == '[') {
                st.push(s[i]);
            } else {
                if (st.empty())
                    return false;
                else if ((s[i] == '}' && st.top() != '{') ||
                    (s[i] == ']' && st.top() != '[') ||
                    (s[i] == ')' && st.top() != '(')) {
                    return false;
                    }  
                    st.pop();    
                }
        }
//                 return st.empty();
