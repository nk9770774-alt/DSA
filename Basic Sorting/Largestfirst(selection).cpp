#include <iostream>
#include <vector>
using namespace std;
void print1(vector<int> &arr){
    int n=arr.size();
    for(int i=n-1;i>=0;i--){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
void print(vector<int> &arr){
    int n=arr.size();
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int main(){
    vector<int>arr={2,1,4,3,5,6};
    int n=arr.size();
    print(arr);
    for(int j=0;j<n-1;j++){
        int mx=arr[j],mxidx=j;
        for(int i=j;i<n;i++){
            if(arr[i]>mx){
                mx=arr[i];
                mxidx=i;
            }
        }
        swap(arr[j],arr[mxidx]);
    }
    print1(arr);
}
