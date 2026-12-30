class Solution {
public:
    int calPoints(vector<string>& operations) {

        stack<int>st;

        for(auto ele : operations){
            if(ele[0]=='+' && st.size()>=2){
                int sec = st.top();
                st.pop();
                int first = st.top();                
                st.push(sec);
                st.push(first+sec);
            }

            else if(ele[0]=='D' && st.size()>0){
                int prev = st.top();
                st.push(2*prev);
            }

            else if(ele[0]=='C' && st.size()>0){
                st.pop();
            }

            else{
                int x = stoi(ele);
                st.push(x);
            }
        }

        int ans = 0;
        while(st.size()>0){
            ans+=st.top();
            st.pop();
        }
        return ans;
        
    }
};