#include <iostream>
#include <string>
#include<vector>
using namespace std;
string biggerNumber(string s1,string s2){
    int  i=0;
    while(s1[i]=='0') i++;
    int s1_Real_Length=s1.length()-i;
    int j=0;
    while(s2[j]=='0') j++;
    int s2_Real_Length=s2.length()-j;
    if(s1_Real_Length>s2_Real_Length)return s1;
    if(s1_Real_Length>s1_Real_Length)return s2;
    while(i<s1.length() && s1[i]==s2[j]) {
        i++;
        j++;
    }
    if(i==s1.length()) return s1;
    if(s1[i]>s2[j])return s1;
    else return s2;
}
int main()
{
    vector<string> arr = {"0123", "0023", "456", "00182", "940", "2901"};
    string s = arr[0];
    int n=arr.size();
    for (int i = 0; i < arr.size(); i++){
        if (stoi(arr[i]) > stoi(s)){
            s = biggerNumber(arr[i],s);
        }
    }
    cout << s;
}
