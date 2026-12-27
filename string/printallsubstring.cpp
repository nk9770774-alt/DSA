#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s = "abcd";
    for (int i = 0; i < s.length(); i++){
        for (int j = i; j < s.length(); j++){
            cout << s.substr(i, j - i + 1);
            if (j != s.length()-1){
                cout << ", ";
            }
        }
        cout << endl;
    }
    return 0;
}