#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    cout<<"Enter the string:";
    getline(cin,s);
    int n=s.length();
    int i=0;
    int j=(n/2)-1;
    while(i<j){
        int temp=s[i];
        s[i]=s[j];
        s[j]=temp;
        i++;
        j--;
    }
    cout<<s<<endl;
}