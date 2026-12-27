#include<iostream>
#include<string>
using namespace std;
int main(){
    string s="Nitin";
    cout<<s.substr(0,3)<<endl;//0 index hai and 3 length hai
    cout<<s.substr(1,4)<<endl;//1  index hai and  4 legth hai
    cout<<s.substr(0);// 0 to end
}