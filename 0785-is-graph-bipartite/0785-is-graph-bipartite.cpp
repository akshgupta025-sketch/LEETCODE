class Solution {
public:
bool check(int start,vector<vector<int>>&graph,vector<int> &color){
    queue<int>q;
    q.push(start);
    while(!q.empty()){
        int node = q.front();
        q.pop();
        for(auto ad:graph[node]){
            if(color[ad]==-1){
                color[ad] = !color[node];
                q.push(ad);
            }else if(color[ad]==color[node]){
                return false;
            }
        }
    }
    return true;
}
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int>color(n,-1);
        for(int i=0;i<n;i++){
            if(color[i]==-1){
                if(check(i,graph,color)== false){
                    return false;
                }
            }
        }
        return true;
    }
};