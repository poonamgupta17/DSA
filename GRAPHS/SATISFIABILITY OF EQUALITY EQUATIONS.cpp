//lc-990 satisfiability of equality equations
#include <bits/stdc++.h>
using namespace std;
class Solution {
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
    bool equationsPossible(vector<string>& equations) {
        int n=26;
        vector<int>parent(n);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        vector<int>rank(n,0);
        for(int i=0;i<equations.size();i++){
            if(equations[i][1]==('=')){
                unionn(equations[i][0]-'a',equations[i][3]-'a',parent,rank);
            }
        }
        for(int i=0;i<equations.size();i++){
            if(equations[i][1]==('!')){
                if(findd(equations[i][0]-'a',parent)==findd(equations[i][3]-'a',parent))return false;
            }
        }
        return true; 
    }
};