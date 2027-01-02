class Solution {
public:
     bool dfscheck(int node,vector<vector<int>>& adj,vector<int>&vis,vector<int>&pathvis){
       vis[node]=1;
       pathvis[node]=1;
       for(auto adjacent:adj[node]){
           if(!vis[adjacent]){
              if(dfscheck(adjacent,adj,vis,pathvis)==true){
                  return true;
              }
           }
           else if(pathvis[adjacent]) return true;
       }
       pathvis[node]=0;
       return false;
   }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
       vector<vector<int>> adj(numCourses);
       for(auto it: prerequisites){
         adj[it[1]].push_back(it[0]);
       }
          vector<int>vis(adj.size(),0);
         vector<int>pathvis(adj.size(),0);
        for(int i=0;i<adj.size();i++){
            if(!vis[i]){
                if(dfscheck(i,adj,vis,pathvis)==true)return false;
            }
        }
        return true;
    }
};