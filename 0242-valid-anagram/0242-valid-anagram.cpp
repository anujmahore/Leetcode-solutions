class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char , int>mp;
        if(s.length()!=t.length()) return false;

        for(auto it:s){
            mp[it]++;
        }

        for(auto it:t){
            if(mp[it]){
                mp[it]--;
            }

            else return false;
        }

        return true;
    }
};