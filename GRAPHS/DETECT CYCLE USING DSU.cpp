
#include <bits/stdc++.h>
using namespace std;
class Solution {
  public:
    int findd(int u,vector<int>&parent){
        if(parent[u]==u){
            return u;
        }
        return parent[u]=findd(parent[u],parent);
    }
    bool unionn(int x,int y, vector<int>&parent,vector<int>&rank){
        int p_x=findd(x,parent);
        int p_y=findd(y,parent);
        if(p_y==p_x)return true;
        if(rank[p_x]>rank[p_y]){
            parent[p_y]=p_x;
        }
        else if(rank[p_x]<rank[p_y]){
            parent[p_x]=p_y;
        }
        else{
            parent[p_y]=p_x;
            rank[p_x]++;
        }
        return false;
    }
    bool detectCycle(vector<vector<int>>& adj) {
        // Code here
        int n=adj.size();
        vector<int>rank(n,0);
        vector<int>parent(n);
        for(int u=0;u<n;u++){
            parent[u]=u;
        }
        for(int u=0;u<n;u++){
            for(auto v:adj[u]){
                if(u<=
                
                v){
                  if(unionn(u,v,parent,rank)==true)
                    return true;  
                }
            }
        }
        return false;
    }
};