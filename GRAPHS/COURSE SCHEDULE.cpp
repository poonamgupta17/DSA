//lc-207 course schedule problem

//using bfs topological sort(kahn's algorithm)
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>>adj(numCourses);
        int n=prerequisites.size();
        for (int i=0;i<n;i++){
            int u=prerequisites[i][1];
            int v=prerequisites[i][0];
            adj[u].push_back(v);
        }
        vector<int>indegree(numCourses,0);
        for(int i=0;i<numCourses;i++){
            for(auto j:adj[i]){
                indegree[j]++;
            }
        }
        queue<int>q;
        for(int i=0;i<numCourses;i++){
            if(indegree[i]==0)q.push(i);
        }
        
        vector<int>result;
        while(!q.empty()){
            int u=q.front();
            result.push_back(u);
            q.pop();
            for(int &v: adj[u]){
                indegree[v]--;
                if(indegree[v]==0){
                    q.push(v);    
                }
            }
        }
        if(result.size()==numCourses)return true;
        return false;
    }
};

//using dfs
class Solution {
public:
    bool iscycledfs(vector<vector<int>>&adj,int u,vector<bool>&visited,vector<bool>&inrvisited ){
        visited[u]=true;
        inrvisited[u]=true;
        for(auto v: adj[u]){
            if(!visited[v] && iscycledfs(adj,v,visited,inrvisited)){
                return true;
            }
            else if( visited[v]==true && inrvisited[v]==true){
                return true;
            }
        }
        inrvisited[u]=false;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int n=prerequisites.size();
        vector<vector<int>>adj(numCourses);
        vector<bool>visited(numCourses,false);
        vector<bool>inrvisited(numCourses,false);
        for(int i=0;i<n;i++){
            int u=prerequisites[i][0];
            int v=prerequisites[i][1];
            adj[v].push_back(u);
        }
        for(int i=0;i<numCourses;i++){
            if(!visited[i] && iscycledfs(adj,i,visited,inrvisited)){
                return false;
            }
        }
        return true;
    }
};