class Solution {
public:
void bfs(queue<pair<int,int>>q,vector<vector<int>>&vis,vector<vector<int>>&grid,int &min){
    int n = grid.size();
    int m = grid[0].size();
    while(!q.empty()){
        bool x = false;
        int s = q.size();
        while(s--){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();
            int dx[] = {-1,1,0,0};
            int dy[] = {0,0,-1,1};
            for(int i=0;i<4;i++){
                int rx = r+dx[i];
                int cy = c+dy[i];
                if(rx>=0 && rx<n && cy>=0 && cy<m && !vis[rx][cy] && grid[rx][cy]==1){
                    grid[rx][cy]=2;
                    vis[rx][cy]=1;
                    q.push({rx,cy});
                    x = true;
                }
            }
        }
        if(x){
            min++;
        }
    }
}
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        queue<pair<int,int>>q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                    vis[i][j]=1;
                }
            }
        }
        int min = 0;
        bfs(q,vis,grid,min);
        for(int i=0;i<n;i++){
            for(int j = 0;j<m;j++){
                if(grid[i][j]==1){
                    return -1;
                }
            }
        }
        return min;
    }
};