class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i=0;//ye substring ka starting index store karega
        int maxi=0;//ye substring ki largest length ko store karega
        vector<int> freq(128,0);//128 freq ka ek vector hai
        for(int j=0;j<s.length();j++){//puri length per traverse kiye hai
            freq[s[j]]++;//current chrector ki freq 1 se increase ho gayi
            while(freq[s[j]]>1){//check karega ki current chrector dushri baar toh nahi aaya hai
                freq[s[i]]--;//starting chrector ki freq 1 kam kar do
                i++;//starting index 1 se bda do
            }
            maxi=max(maxi,j-i+1);//count karega largest length ko
        }
        return maxi;
    }
};
