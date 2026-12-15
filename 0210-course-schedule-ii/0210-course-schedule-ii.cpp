class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int n = prerequisites.size();        
        vector<vector<int>>v(numCourses);

        for(int i=0;i<n;i++){
            v[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }

        // step 1
        vector<int>indegree(numCourses);
        for(int i=0;i<numCourses;i++){
            for(auto it:v[i]){
                indegree[it]++;
            }
        }

        // step2
        queue<int>q;
        for(int i=0;i<numCourses;i++){
            if(indegree[i]==0) q.push(i);
        }

        // step3
        vector<int>ans;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            ans.push_back(node);

            for(auto it:v[node]){
                indegree[it]--;
                if(indegree[it]==0) q.push(it);
            }
        }

        if(ans.size()==numCourses) return ans;
        return {};
    }
};