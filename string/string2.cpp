#include<string>
#include<iostream>
using namespace std;
int main(){
    char str[]="Nitin Singh Rajput";
    int length=0;
    for(int i=0;i<str[i] !='\0';i++){
        cout<<str[i]<<" ";
        length++;
    }
    cout<<endl;
    cout<<"length : "<<length<<endl;
}