#include<iostream>
#include<string>
#include<cstring>
using namespace std;
int main(){
    char str[]={'a','b','c','\0'};
    char str[]="Nitinsinghthakur";//string leterals
    //means jiski value change nahi ho sakti 
    cout<<strlen(str)<<endl;
    char str[11];
    cout<<"Enter the string:";
    // cin.getline(str,100,'&');
    cin.getline(str,11);
    // cout<<"Output = "<<str<<endl;
    for(char ch:str){
        cout<<ch<<" ";
    }
    cout<<endl;
    return 0;
}