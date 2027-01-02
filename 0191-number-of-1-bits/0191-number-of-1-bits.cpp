class Solution {
public:
    int hammingWeight(int n) {
        // Approach 1
        int count = 0;
        while(n>0){
            int r = n%2;
            if(r==1) count++;
            n/=2;
        }
        return count;

        // TC = O(log n)
        // SC = O(1)
    }
};