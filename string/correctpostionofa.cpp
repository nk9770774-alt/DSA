#include<iostream>
#include<string>
using namespace std;
int main(){
    string s="Nitin Singh";
    int n=s.length();
    for(int i=0;i<n;i++){
        if(i % 2 == 0){
            s[i]='a';
        }
    }
    cout<<s;
}