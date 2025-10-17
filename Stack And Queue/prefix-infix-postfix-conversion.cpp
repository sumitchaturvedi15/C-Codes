#include<bits/stdc++.h>
using namespace std;

int priority(char ch){
    if(ch=='^'){
        return 3;
    }
    if(ch=='*'|| ch=='/'){
        return 2;
    }
    if(ch=='+' || ch=='-'){
        return 1;
    }
    else{
        return -1;
    }
}

string infixToPostfix(string s){
    int n=s.size();
    string ans="";
    stack<char>st;
    int i=0;
    while(i<n){
        if((s[i]>='A' && s[i]<='Z') || (s[i]>='a' && s[i]<='z') || (s[i]>='0' && s[i]<='9')){
            ans+=s[i];
        }
        else if(s[i]=='('){
            st.push(s[i]);
        }
        else if(s[i]==')'){
            while(!st.empty() && st.top()!='('){
                ans+=st.top();
                st.pop();
            }
            st.pop();
        }
        else{
            while(!st.empty() && priority(s[i])<=priority(st.top())){
                ans+=st.top();
                st.pop();
            }
            st.push(s[i]);
        }
        i++;
    }
    while(!st.empty()){
        ans+=st.top();
        st.pop();
    }
    return ans;
}


string infixToPrefix(string s){
    string ans="";
    reverse(s.begin(),s.end());
    int i=0, n=s.size();
    stack<char>st;
    while(i<n){
        if((s[i]>='A' && s[i]<='Z') || (s[i]>='a' && s[i]<='z') || (s[i]>='0' && s[i]<='9')){
            ans+=s[i];
        }
        else if(s[i]==')'){
            st.push(s[i]);
        }
        else if(s[i]=='('){
            while(!st.empty() && st.top()!=')'){
                ans+=st.top();
                st.pop();
            }
            st.pop();
        }
        else{
            while(!st.empty() && priority(s[i])<priority(st.top())){
                ans+=st.top();
                st.pop();
            }
            st.push(s[i]);
        }
        i++;
    }
    while(!st.empty()){
        ans+=st.top();
        st.pop();
    }
    reverse(ans.begin(),ans.end());
    return ans;
}

int main(){
    string s="a+b*(c^d-e)";
    // cin>>s;
    cout<<infixToPostfix(s)<<" "<<endl;
    cout<<infixToPrefix("x+y*z/w+u")<<" "<<endl;
    cout<<infixToPrefix("a+b")<<" "<<endl;
    cout<<infixToPrefix(s)<<" "<<endl;
}