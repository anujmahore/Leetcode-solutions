class Solution {
public:
    int reverse(int x) {
        int rev = 0;
        while(x!=0){
            int digit = x%10;
            x/=10;

            // check overflow
            if(rev>INT_MAX/10 || (rev==INT_MAX/10 && digit>7)) return 0;

            // check underflow
            if(rev<INT_MIN/10 || (rev==INT_MIN/10 && digit<-8)) return 0;

            rev = rev*10+digit;
        }
        return rev;

        // TC = O(log n)
        // SC = O(1)
    }
};