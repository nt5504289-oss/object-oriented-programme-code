#include<iostream>
#include<stack>
#include<string>
using namespace std;
int precedence(char op){
    if(op=='('){
        return 3;
    }
    else if(op=='*'||op=='/'){
        return 2;
    }
    else if(op=='+'||op=='-'){
        return 1;

    }
    else{
        return 0;
    }
}
string infixToPostfix(string s){
    stack<char>st;
    string result="";
    for(int i=0;i<s.length();i++){
        char c=s[i];
        if(isalnum(c)){
            result+=c;
        }
       else if(c=='('){
            st.push(c);
        }
        else if(c==')'){
            while(!st.empty()&&st.top()!='('){
                result+=st.top();
                st.pop();
            }
            if(!st.empty()){
                st.pop(); 
            }
        }
        else{
            while(!st.empty()&&precedence(st.top())>=precedence(c)){
                result+=st.top();
                st.pop();
            }
            st.push(c);
        }
    }
    while(!st.empty()){
        result+=st.top();
        st.pop();
    }
    return result;
}
int main(){
    string result;
    cout<<"enter infix expression";
    cin>>result;
    cout<<"postfix expression is:"<<infixToPostfix(result)<<endl;
    return 0;
}
