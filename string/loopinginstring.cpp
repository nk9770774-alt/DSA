#include<iostream>
#include<string>
using namespace std;
int main(){
    string s="Sumit Thakur";
    int n=s.size();
    for(int i=0;i<n;i++){
        cout<<s[i]<<" ";
    }
    cout<<endl;
    // use of for each loop
    for(char ch : s){
        cout<<ch<<" ";

    }
}