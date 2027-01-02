class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        int last = digits[n-1];
        if(last<9){
            digits[n-1]++;
            return digits;
        }

        for(int i=n-1;i>=0;i--){
            if(digits[i]<9){
                digits[i]++;
                break;
            }

            digits[i]=0;            
        }

        if(digits[0]!=0) return digits;

        vector<int>v;
        v.push_back(1);
        for(int i=0;i<n;i++){
            v.push_back(digits[i]);
        }

        return v;
        
    }
};