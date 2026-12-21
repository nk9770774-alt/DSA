#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int>st;
    st.push(10);//add at top
    st.push(20);
    st.push(30);//TC=O(n)
    st.push(40);
    st.pop();
    st.push(50);
    st.pop();//remove at top
    cout<<st.top()<<endl;
    cout<<st.size()<<endl;
    //stack is truly unlimited like linkedlist
}
