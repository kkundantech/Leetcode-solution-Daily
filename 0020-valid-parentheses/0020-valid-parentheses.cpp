class Solution {
public:
    
    bool isValid(string str) {
        stack<int>st;
        for(int i = 0 ; i < str.length() ;i++){
            char ch = str[i];
            if(ch == '{' || ch == '[' || ch == '('){
                st.push(ch);
            }else{
                 if(!st.empty()){
                    if(ch == '}' && st.top() == '{'){
                        st.pop();
                    }else if( ch == ']' && st.top() == '['){
                        st.pop();
                    }else if(ch == ')' && st.top() == '('){
                        st.pop();
                    }else{
                        return false;
                    }
                }else{
                    return false;
                }
            }
        }

        if(!st.empty()){
            return false;
        }else{
            return true;
        }
    
    }

};