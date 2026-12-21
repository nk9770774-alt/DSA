#include<iostream>
#include<stack>
using namespace std;
void print(stack<int>& st){
    stack<int>helper;
    while(st.size()>0){
        cout<<st.top()<<" ";
        helper.push(st.top());
        st.pop();
    }
    while(helper.size()>0){
        st.push(helper.top());
        // cout<<st.top()<<" ";
        helper.pop();
    }
}
int main(){
    stack<int>st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    print(st);
    cout<<endl;
    print(st);
}