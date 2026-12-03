class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int, vector<int>> adj;
        vector<int> in_deg(numCourses);

        for (auto& course_pair : prerequisites) {
            unsigned u = course_pair[0];
            unsigned v = course_pair[1];

            adj[v].push_back(u);
            in_deg[u]++;
        }
        
        queue<int> q;
        for (unsigned i = 0; i < numCourses; i++) {
            if (in_deg[i] == 0) {
                q.push(i);
            }
        }

        vector<int> ordering;
        while (!q.empty()) {
            unsigned curr = q.front();
            q.pop();

            ordering.push_back(curr);

            for (auto& nei : adj[curr]) {
                in_deg[nei]--;

                if (in_deg[nei] == 0) {
                    q.push(nei);
                }
            }
        }

        if (ordering.size() == numCourses) {
            return ordering;
        } else {
            return vector<int>(0);
        }
    }
};
