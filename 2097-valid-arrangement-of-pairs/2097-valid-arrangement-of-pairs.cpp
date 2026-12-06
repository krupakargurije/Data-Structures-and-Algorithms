class Solution {
    private:
    vector<int>path;

    void helper(int node , unordered_map<int , vector<int>> &adj){
        while(!adj[node].empty()){
            int curr = adj[node].back();
            adj[node].pop_back();

            helper(curr , adj);
        }
        path.push_back(node);
    }
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs){
        unordered_map<int , vector<int>>adj;
        unordered_map<int , int> indegree , outdegree;

        for(int i = 0;i<pairs.size();i++){
            int u = pairs[i][0];
            int v = pairs[i][1];

            adj[u].push_back(v);

            outdegree[u]++;
            indegree[v]++;
        }

        int start = pairs[0][0];
        for(auto &[node , degree] : outdegree){
            if(degree - indegree[node] == 1){
                start = node;
                break;
            }
        }
        helper(start , adj);
        reverse(path.begin() , path.end());

        vector<vector<int>>ans;

        for(int i = 1;i<path.size();i++){
            ans.push_back({path[i - 1] , path[i]});
        }
        return ans;
    }
};