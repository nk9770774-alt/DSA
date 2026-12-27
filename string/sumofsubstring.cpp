#include <iostream>
#include <string>
using namespace std;
int main() {
    string s="926";
    int sum=0;
    int n=s.length();
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            string sub=s.substr(i,j-i+1);
            int num=stoi(sub);
            sum  +=num;
            // break;
        }
    }
    cout<<"Sum = "<<sum;
    return 0;
}