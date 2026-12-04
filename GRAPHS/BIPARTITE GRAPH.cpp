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

//bfs approach
class Solution {
public:
    bool bfs(vector<vector<int>>& graph,int curr,vector<int>&color,int currcolor){
        queue<int>q;
        q.push(curr);
        color[curr]=currcolor;
        
        while(!q.empty()){
            int p=q.front();
            q.pop();
            for(auto v:graph[p]){
                if(color[v]==color[p]){
                    return false;
                }
                else if(color[v]==-1){
                    color[v]=1-color[p];
                    q.push(v);
                }
            }
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<int>color(n,-1);
        for(int i=0;i<n;i++){
            if(color[i]==-1){
                if(bfs(graph,i,color,1)==false){
                    return false;
                }
            }
        }
        return true;
    }
};