class Solution {
public:
void dfs(int i , int j,vector<vector<int>>& land,vector<vector<int>>&visited,vector<int>&curr){
     int n=land.size();
        int m=land[0].size();
    if (i < 0 || j < 0 || i >= n || j >= m ||
            land[i][j] != 1 || visited[i][j] == 1) {
            return;
        }
    visited[i][j]=1;
    curr[2]=max(curr[2],i);
    curr[3]=max(curr[3],j);

       dfs(i + 1, j, land, visited, curr);
        dfs(i - 1, j, land, visited, curr);
        dfs(i, j + 1, land, visited, curr);
        dfs(i, j - 1, land, visited, curr);


}
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        vector<vector<int>>visited(n,vector<int>(m,0));
        vector<vector<int>>ans;
        for(int i=0;i<n;i++){
            for(int j=0; j<m;j++){
                if(land[i][j]!=0 && visited[i][j]!=1){
                  vector<int> curr = {i, j, i, j};
                    dfs(i,j,land,visited,curr);
                    ans.push_back(curr);
                }
            }
        }
        return ans;
    }
};