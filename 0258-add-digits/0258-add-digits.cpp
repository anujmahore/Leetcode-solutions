class Solution {
public:
    int sumDigits(int n){
        int a=0;
        while(n!=0){
            int r = n%10;
            a+=r;
            n/=10;
        }

        return a;
    }

    int addDigits(int num) {
        int n = num;
        while(n>9){
            n = sumDigits(n);
        }
        return n;

        // TC = O(log n)
        // SC = O(1)
    }

    
};