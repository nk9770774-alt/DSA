#include <iostream>
#include <vector>
using namespace std;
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
        int mn=arr[j],mnidx=j;
        for(int i=j;i<n;i++){
            if(arr[i]<mn){
                mn=arr[i];
                mnidx=i;
            }
        }
        swap(arr[j],arr[mnidx]);
    }
    print(arr);
}
