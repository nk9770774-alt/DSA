class Solution {
  public:
    char nonRepeatingChar(string &s) {
        int n=s.length();
        vector<int>freq(26,0);
        for(char ch:s){
            int idx=ch-97;
            freq[idx]++;
        }
        for(int i=0;i<n;i++){
            int idx=s[i]-97;
            if(freq[idx]==1){
                return s[i];
            }
        }
        return '$';
    }
};
