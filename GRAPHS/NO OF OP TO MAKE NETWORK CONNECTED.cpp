//lc-1319
//count the components and return components-1

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int findd(int i,vector<int>&parent){
        if(parent[i]==i)return i;
        return parent[i]=findd(parent[i],parent);
    }
    void joinn(int x, int y, vector<int>&parent,vector<int>&rank){
        int x_p=findd(x,parent);
        int y_p=findd(y,parent);
        if(x_p==y_p){
            return ;
        }
        if(rank[x_p]>rank[y_p]){
            parent[y_p]=x_p;
        }
        else if(rank[x_p]<rank[y_p]){
            parent[x_p]=y_p;
        }
        else{
            parent[y_p]=x_p;
            rank[x_p]++;
        }  
    }
    int makeConnected(int n, vector<vector<int>>& connections) {
        int con=connections.size();
        if(con<n-1)return -1;
        vector<int>parent(n);
        vector<int>rank(n,0);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        int components=n;
        for(int i=0;i<con;i++){
            
            int x=connections[i][0];
            int y=connections[i][1];
            if(findd(x,parent)==findd(y,parent))continue;
            else{
                joinn(x,y,parent,rank);
                components--;
            }
                
            
        }
        return components-1;
        // for(int i=0;i<n;i++){
        //     for(auto v:connections[i]){
        //         int x=v[0];
        //         int y=v[1];
                
        //     }
        // }
        
    }
};