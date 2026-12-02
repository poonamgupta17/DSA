//lc-210 course schedule-2 problem

//using bfs topological sort(kahn's algorithm)
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int n=prerequisites.size();
        vector<vector<int>>adj(numCourses);
        for(int i=0;i<n;i++){
            int u=prerequisites[i][0];
            int v=prerequisites[i][1];
            adj[v].push_back(u);
        }
        vector<int>indegree(numCourses,0);
        for(int i=0;i<numCourses;i++){
            for(auto v:adj[i]){
                indegree[v]++;
            }
        }
        vector<int>result;
        queue<int>q;
        for(int i=0;i<numCourses;i++){
            if(indegree[i]==0){
                q.push(i);
                result.push_back(i);
            }
        }
        while(!q.empty()){
            int p=q.front();
            q.pop();
            //result.push_back(p);
            for(auto v:adj[p]){
                indegree[v]--;
                if(indegree[v]==0){
                    result.push_back(v);
                    q.push(v);
                }
            }
        }
        if(result.size()==numCourses)return result;
        return {};
    }
};

//using dfs
class Solution {
public:
    bool flag=false;
    void dfs(vector<vector<int>>&adj,int u,vector<bool>&visited,vector<bool>&inrvisited,stack<int>&s){
        visited[u]=true;
        inrvisited[u]=true;
        for(auto v: adj[u]){
            if(inrvisited[v]==true){
                flag=true;
                return ;
            }
            if(!visited[v]){
                dfs(adj,v,visited,inrvisited,s);
                if(flag==true)return;
            }
        }
        s.push(u);
        inrvisited[u]=false;
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int n=prerequisites.size();

        vector<vector<int>>adj(numCourses);
        vector<bool>visited(numCourses,false);
        vector<bool>inrvisited(numCourses,false);
        stack<int>s;

        for(int i=0;i<n;i++){
            int u=prerequisites[i][0];
            int v=prerequisites[i][1];
            adj[v].push_back(u);
        }
        for(int i=0;i<numCourses;i++){
            if(!visited[i]){
                dfs(adj,i,visited,inrvisited,s);
                if(flag==true)break;
            }
        }
        if(flag==true)return {};
        vector<int>result;
        
        while(!s.empty()){
            result.push_back(s.top());
            s.pop();
        }
        
        return result;
    }
};