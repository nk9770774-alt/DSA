class Solution {
public:
    bool isPalindrome(string s) {
        string v="";
        for(char ch : s){
            if(isalnum(ch)){//check karta hai alphabet and digit
                v+=tolower(ch);//convert karega alphabet ko lowercase main
            }
        }
        string temp=s;
        int i=0;
        int j=temp.length()-1;
        while(i<j){
            swap(temp[i],temp[j]);
            i++;
            j--;
        }
        return temp==s;
    }
};
