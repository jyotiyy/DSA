Normal DFS + to take the extreme points keep noting the extreme minimum and extreme maximum 

class Solution {
public:
    vector<vector<int>> res;
    int dx[4] = {0,0,-1,1};
    int dy[4] = {1,-1,0,0};
    int m,n;
    void dfs(int i,int j,pair<int,int> &p1,pair<int,int> &p2,vector<vector<bool>> &vis,vector<vector<int>>& land){
        vis[i][j] = true;
        p1.first  = min(p1.first, i);
p1.second = min(p1.second, j);

p2.first  = max(p2.first, i);
p2.second = max(p2.second, j);
        for(int k = 0; k < 4; k++){
            int nx = i+dx[k];
            int ny = j+dy[k];
            if(nx >=0 && ny>=0 && nx < m && ny < n && !vis[nx][ny] && land[nx][ny] == 1){
                dfs(nx,ny,p1,p2,vis,land);
            }
        }


    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();
        vector<vector<bool>> vis(m,vector<bool>(n,false));
        for(int i = 0; i < m; i++){
            for(int j =0; j < n; j++){
                if(land[i][j] == 1 && !vis[i][j]){
                    pair<int,int> p1 = {i,j};
                    pair<int,int> p2 = {i,j};
                    dfs(i,j,p1,p2,vis,land);
                    res.push_back({p1.first,p1.second,p2.first,p2.second});
                }
            }
        }
        return res;
    }
};