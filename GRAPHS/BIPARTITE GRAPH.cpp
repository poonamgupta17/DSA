//lc-785 is graph bipartite problem

//dfs approach
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool dfs(vector<vector<int>>& graph,int u,vector<int>&color,int currcolor){
        color[u]=currcolor;
        for(auto v:graph[u]){
            if(color[v]==color[u])
                return false;
            if(color[v]==-1){
                color[v]=1-currcolor;
                if(dfs(graph,v,color,color[v])==false)
                    return false;
            } 
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<int>color(n,-1);
        for(int i=0;i<n;i++){
            if(color[i]==-1){
                if(dfs(graph,i,color,0)==false)return false;
            }
        }
        return true;
    }
};