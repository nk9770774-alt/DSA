#include <iostream>
#include <vector>
using namespace std;
void print1(vector<int>& arr){
    for (int i =0;i<arr.size(); i++){
    {
        cout <<arr[i]<< " ";
    }
    
    }
    cout<<endl;
}
void print(vector<int>& arr){
    for (int i = arr.size()-1;i>=0; i--){
    {
        cout <<arr[i]<< " ";
    }
    
    }
    cout<<endl;
}
int main()
{
    vector<int> arr = {5, 4, 3, 6, 2, 1};
    int n = arr.size();
    print1(arr);
    for (int j=0;j<n-1;j++)
    {
        
        for (int i=0;i<n-1-j;i++)
        {
            if (arr[i]>arr[i + 1])
            {
                swap(arr[i], arr[i + 1]);
               
            }
        }
        
    }
    print(arr);
}
