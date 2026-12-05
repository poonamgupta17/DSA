//union and find functions with path compression and union by rank

#include <bits/stdc++.h>
using namespace std;
class Solution{
    public:
    int findd(int x, vector<int>&parent){
        if(parent[x]==x){
            return x;
        }
        return parent[x]=findd(parent[x],parent);
    }
    void unionn(int x,int y,vector<int>&parent,vector<int>&rank){
        int x_p=findd(x,parent);
        int y_p=findd(y,parent);
        if(x_p==y_p){
            return;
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
};