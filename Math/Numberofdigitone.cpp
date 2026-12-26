class Solution {
public:
    int countDigitOne(int n) {
        // int count=0;
        // for(int i=1;i<=n;i++){
        //     int num=i;
        //     while(num>0){
        //         if(num % 10 ==1){
        //             count++;
        //         }
        //         num=num/10;
        //     }
        // }
        // return count;
        long long count = 0;
        for (long long i = 1; i <= n; i *= 10) {
            long long high = n / (i * 10);
            long long curr = (n / i) % 10;
            long long low = n % i;

            if (curr == 0)
                count += high * i;
            else if (curr == 1)
                count += high * i + low + 1;
            else
                count += (high + 1) * i;
        }
        return count;
    }
};
