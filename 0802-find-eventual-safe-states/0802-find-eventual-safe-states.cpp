class Solution {
public:
bool dfscheck(int node,vector<int>&vis,vector<vector<int>>& graph){
   
    //usme cycle bhi nahi h and node safe bhi he
    //3 state rakhenge 
    //  0 = not visited
    //  1 = currently visited
    //  2 = safe
    //  3 = unsafe
    if(vis[node]==2) return true;
    if(vis[node]==3)return false;
    if(vis[node]==1)return  false;
    vis[node] = 1;
    for(auto it:graph[node]){
       if(dfscheck(it,vis,graph)==false){
        vis[node] = 3;
        return false;
       }
    }
    vis[node]=2;
    return true;
}
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
      
      vector<int>ans;
      vector<int>vis(n,0);
      for(int i=0;i<n;i++){
       
        if(dfscheck(i,vis,graph)==true){
            ans.push_back(i);
        }
      }
      
      return ans;
    }
};