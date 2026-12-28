class Solution {
public:
    int firstUniqChar(string s) {
        vector<int> count(26,0);
        for(int i=0;i<s.length();i++){
            int idx=s[i]-'a';
            count[idx]++;
        }
        for(int i=0;i<s.length();i++){
            int idx=s[i]-'a';
            if(count[idx]==1){
                return i;
            }
        }
        return -1;
    }
};
// int n = s.length();
// for (int i = 0; i < n; i++) {
//     int count = 0;
//     for (int j = 0; j < n; j++) {
//         if (s[i] == s[j]) {
//             count++;
//         }
//     }
//     if (count == 1) {
//         return i;
//     }
// }
// return -1;
