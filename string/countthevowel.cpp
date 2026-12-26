#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    int count=0;
    cout<<"Enter a string:";
    getline(cin,s);
    int n=s.length();
    for(int i=0;i<n;i++){
        if(s[i]=='a')count++;
        else if(s[i]=='e')count++;
        else if(s[i]=='i')count++;
        else if(s[i]=='o')count++;
        else if(s[i]=='u')count++;
        else if(s[i]=='A')count++;
        else if(s[i]=='E')count++;
        else if(s[i]=='I')count++;
        else if(s[i]=='O')count++;
        else if(s[i]=='U')count++;
    }
    cout<<count<<endl;
    //METHOD-2
    string v="aeiouAEIOU";
    for(char ch : s){
        ch=tolower(ch);
        if(v.find(ch) != string::npos){
            count++;
        }
    }
    cout<<count;
}