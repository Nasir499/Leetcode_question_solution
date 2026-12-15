class Solution {
public:
    int dir[4][2] = {{1,0},{-1,0},{0,1},{0,-1}};
    bool isValid(int x,int y,int m,int n){
        return x>=0 and y>=0 and x<m and y<n;
    }
    pair<int,int> bfs(vector<vector<int>>& land,queue<pair<int,int>> q,vector<vector<bool>>& visited,int x,int y){
        pair<int,int> curr;
        while(!q.empty()){
            curr = q.front();
            q.pop();
            int xx = curr.first;
            int yy = curr.second;

            for(auto d:dir){
                int nX = xx+d[0];
                int nY = yy+d[1];
                if(isValid(nX,nY,land.size(),land[0].size()) and !visited[nX][nY] and land[nX][nY]){
                    visited[nX][nY] = true;
                    q.push({nX,nY});
                }
            }
        }
        return curr;
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size(),n=land[0].size();
        vector<vector<bool>> visited(m,vector<bool>(n,false));
        vector<vector<int>> ans;
        for(int r=0;r<m;r++){
            for(int c=0;c<n;c++){
                if(land[r][c] and !visited[r][c]){
                    queue<pair<int,int>> q;
                    q.push({r,c});
                    visited[r][c] = true;
                    pair<int,int> last = bfs(land,q,visited,r,c);
                    ans.push_back({r,c,last.first,last.second});
                }
            }
        }
        return ans;
    }
};