class Solution {
public:
    bool canFinish(int num, vector<vector<int>>& pre) {
        vector<int> indeg(num, 0);
        vector<vector<int>>adj(num);

        for(auto &p: pre) {
            indeg[p[1]]++;
            adj[p[0]].push_back(p[1]);
        }

        queue<int> q;
        for(int i = 0; i < num; i++) {
            if(indeg[i] == 0) q.push(i);
        }
        vector<int> res;
        while(q.empty() == false) {
            int node = q.front();
            q.pop();
            for(int x: adj[node]) {
                indeg[x]--;

                if(indeg[x] == 0) {
                    q.push(x);
                }
            }
            res.push_back(node);
        }
        return res.size() == num;
    }
};
