class Solution {
    private:
    vector<int>dRow = { -1, 0, 1, 0 };
    vector<int>dCol = { 0, 1, 0, -1 };

    vector<int> helper(vector<vector<int>> &land , vector<vector<int>> &vis , int row , int col){
        int n = land.size();
        int m = land[0].size();

        queue<pair<int , int>>q;
        q.push({row , col});
        vis[row][col] = 1;

        vector<int>ans;
        while(!q.empty()){
            auto [r , c] = q.front();
            q.pop();

            ans = {r , c};

            for(int i = 0;i<4;i++){
                int nRow = r + dRow[i];
                int nCol = c + dCol[i];

                if(nRow >= 0 && nRow < n && nCol >= 0 && nCol < m 
                && !vis[nRow][nCol] && land[nRow][nCol] == 1){
                    q.push({nRow , nCol});
                    vis[nRow][nCol] = 1;
                }
            }
        }
        return ans;
    }
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();

        vector<vector<int>>vis(n , vector<int>(m , 0));
        vector<vector<int>>ans;

        for(int i = 0;i<n;i++){
            for(int j = 0;j<m;j++){
                if(!vis[i][j] && land[i][j] == 1){
                    ans.push_back({i , j});
                    vector<int> temp = helper(land , vis , i , j);
                    ans.back().push_back(temp[0]);
                    ans.back().push_back(temp[1]);
                }
            }
        }
        return ans;
    }
};