class Solution {
public:
    int hammingWeight(int n) {
        // Approach 2
        int count = 0;
        while(n>0){
            n = n & (n-1);
            count++;
        }
        return count;

        // TC = O(k)
        // SC = O(1)
    }
};