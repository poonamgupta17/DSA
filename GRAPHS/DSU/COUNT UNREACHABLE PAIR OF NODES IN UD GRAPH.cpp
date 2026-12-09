//lc-2316
//using dsu
//tc=O(n+e) sc=O(n) , where n=nodes, e=edges

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findd(int x,vector<int>&parent){
        if(parent[x]==x)return x;
        return parent[x]=findd(parent[x],parent);
    }
    void unionn(int x,int y, vector<int>&parent,vector<int>&rank){
        int x_p=findd(x,parent);
        int y_p=findd(y,parent);
        if(x_p==y_p)return;
        if(rank[x_p]>rank[y_p]){
            parent[y_p]=x_p;
        }
        else if(rank[x_p]<rank[y_p]){
            parent[x_p]=y_p;
        }
        else{
            parent[x_p]=y_p;
            rank[y_p]++;
        }
    }
    long long countPairs(int n, vector<vector<int>>& edges) {
        
        vector<int>parent(n);
        vector<int>rank(n,0);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        for(int i=0;i<edges.size();i++){
            int x=edges[i][0];
            int y=edges[i][1];
            unionn(x,y,parent,rank);
        } 
        unordered_map<int, int> componentSize;
        for (int i=0;i<n;i++) {
            int root=findd(i,parent);
            componentSize[root]++;
        }
        long long ans=0;
        int rem=n;
        for(auto i:componentSize){
            int sz=i.second;
            rem=rem-sz;
            ans+=1LL*sz*rem;
        }
        return ans; 
    }
};