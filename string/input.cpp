#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    cin>>s;
    cout<<s;
    // jab aap space dete hai tab wha sochta dushre input ke isiliye error aata hai
    int x,y;
    cin>>x>>y;
    cout<<x<<" "<<y;
    // string s;
    getline(cin,s);
    cout<<s;
}