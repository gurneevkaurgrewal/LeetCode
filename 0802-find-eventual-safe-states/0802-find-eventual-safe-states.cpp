class Solution {
public:
   bool dfscheck(int node,vector<vector<int>>&graph,vector<int>&vis,vector<int>&pathvis,vector<int>&check){
       vis[node]=1;
       pathvis[node]=1;
       for(auto adjacent:graph[node]){
           if(!vis[adjacent]){
              if(dfscheck(adjacent,graph,vis,pathvis,check)==true){
                  return true;
              }
           }
           else if(pathvis[adjacent]) return true;
       }
       pathvis[node]=0;
       check[node]=1;
       return false;
   }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        vector<int>ans;
         vector<int>vis(graph.size(),0);
         vector<int>pathvis(graph.size(),0);
         vector<int>check(graph.size(),0);
        for(int i=0;i<graph.size();i++){
            if(!vis[i]){
               dfscheck(i,graph,vis,pathvis,check);
            }
        }
        for(int i=0;i<graph.size();i++){
            if(check[i]) ans.push_back(i);
        }
        return ans;
    }
};