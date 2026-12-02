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