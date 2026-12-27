#include<iostream>
#include<string>
using namespace std;
int main(){
    int n; 
    cout<<"Enter the Number:";
    cin>>n;
    // string s=to_string(n);
    // cout<<s<<endl;
    string s="";
    if(n<0){
        s+='-';
        n=-n;
    }
    while(n != 0){
        int lastdigit=n % 10;
        char ch=lastdigit + 48;
        s.push_back(ch);
        n /= 10;
    }
    int i=0,j=n-1;
    while(i<j){
        swap(s[i],s[j]);
        i++;
        j--;
    }
    cout<<s;
}