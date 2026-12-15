class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int n = prerequisites.size();        
        vector<vector<int>>v(numCourses);

        for(int i=0;i<n;i++){
            v[prerequisites[i][0]].push_back(prerequisites[i][1]);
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
        int cnt = 0;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            cnt++;

            for(auto it:v[node]){
                indegree[it]--;
                if(indegree[it]==0) q.push(it);
            }
        }

        if(cnt==numCourses) return true;
        return false;
        
    }
};