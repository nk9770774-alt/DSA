#include <iostream>
#include <stack>
using namespace std;
void print(stack<int>& st){
    stack<int>temp;
    while(!st.empty() ){
        temp.push(st.top());
        st.pop();
    }
    while(!temp.empty() ){
        cout<<temp.top()<<" ";
        temp.pop();//23 43 67 87 42 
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
    
    // p(helper);
}