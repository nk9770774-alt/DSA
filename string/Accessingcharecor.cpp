#include<iostream>
#include<string>
using namespace std;
int main(){
    string s="Sumit Thakur";
    cout<<s[8]<<endl;
    s[0]='N';
    cout<<s[0]<<endl;//first
    cout<<s[s.length()-1]<<endl;//last charector
    cout<<s.size()<<endl;
    cout<<s.length()<<endl;
    cout<<s;
}