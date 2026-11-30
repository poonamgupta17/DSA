//lc-547 number of provinces(a province is a group of directly or indirectly connected cities and no other cities outside of the group.)
#include <bits/stdc++.h>
using namespace std;

//dfs
class Solution {
public:
    void dfs(vector<vector<int>>& adj,int u,vector<int>&visited){
        if(visited[u])return;
        visited[u]=true;
        for(auto v:adj[u]){
            if(!visited[v]){
                dfs(adj,v,visited);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        vector<int>visited(n,false);
        vector<vector<int>>adj(n);
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(isConnected[i][j]==1){
                    adj[i].push_back(j);
                }
            }
        }
        int cnt=0;
        for(int i=0;i<n;i++){
            if(!visited[i]){
                dfs(adj,i,visited);
                cnt++;
            }
        }
        return cnt;
    }
};

//bfs
class Solution {
public:
    void bfs(vector<vector<int>>& adj,int u,vector<int>&visited){
        queue<int>q;
        visited[u]=true;
        q.push(u);
        while(!q.empty()){
            int p=q.front();
            q.pop();
            for(auto v:adj[p]){
                if(!visited[v]){
                    visited[v]=true;
                    q.push(v);
                }
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        vector<int>visited(n,false);
        vector<vector<int>>adj(n);
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(isConnected[i][j]==1){
                    adj[i].push_back(j);
                }
            }
        }
        int cnt=0;
        for(int i=0;i<n;i++){
            if(!visited[i]){
                bfs(adj,i,visited);
                cnt++;
            }
        }
        return cnt;
    }
};