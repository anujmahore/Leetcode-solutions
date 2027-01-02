class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0) return false;
        string st = to_string(x);
        int n = st.size();
        int i=0;
        int j=n-1;
        while(i<j){
            if(st[i]==st[j]){
                i++;
                j--;
            }
            else return false;
        }
        return true;

    }
};