#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s="Nitin";
    s.push_back('T');
    cout<<s<<endl;
    s.pop_back();
    cout<<s<<endl;
    sort(s.begin(),s.end());
    reverse(s.begin(),s.end());
    reverse(s.begin()+1,s.end()-1);
    cout<<s;
}