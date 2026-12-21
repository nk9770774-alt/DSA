#include<iostream>
#include<stack>
using namespace std;
void print(stack<int>& st){
    stack<int>helper1;
    stack<int>helper2;
    while(st.size()>0){
        helper1.push(st.top());
        st.pop();
    }
    while(helper1.size()>0){
        helper2.push(helper1.top());
        helper1.pop();
    }
    while(helper2.size()>0){
        st.push(helper2.top());
        helper2.pop();
    }
}
int main(){
    stack<int>st;
    st.push(23);
    st.push(43);
    st.push(67);
    st.push(87);
    st.push(42);
    print(st);
    while(st.size()>0){
       cout<<st.top()<<" ";
        st.pop();
    }
}