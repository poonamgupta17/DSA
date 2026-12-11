
#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    vector<int> dijkstra(vector<vector<vector<int>>> &adj, int src) {
        // Code here
        priority_queue< pair<int,int> ,vector<pair<int,int>>, greater<pair<int,int>> >pq;
        int n=adj.size();
        vector<int>result(n,INT_MAX);
        result[src]=0;
        pq.push({0,src});
        
        while(!pq.empty()){
            int d=pq.top().first;
            int node=pq.top().second;
            pq.pop();
            if(d>result[node])continue;
            
            for(auto &v:adj[node]){
                int adjNode=v[0];
                int wt=v[1];
                if(d+wt<result[adjNode]){
                    result[adjNode]=d+wt;
                    pq.push({d+wt,adjNode});
                }
            }
        }
        return result;
    }
};