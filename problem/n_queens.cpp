#include <bits/stdc++.h>

using namespace std;

const int N=10;
bool st[N],dig[N*2],udig[N*2];
char g[N][N];
int n;

void dfs(int u){
    if(u==n){
        for(int i=0;i<n;i++)cout<<g[i]<<endl;
        cout<<endl;
        return;
    }
    for(int i=0;i<n;i++){
        if(!st[i] && !dig[u+i] && !udig[u-i+n]){
            st[i]=dig[u+i]=udig[u-i+n]=true;
            g[u][i]='Q';
            dfs(u+1);
            g[u][i]='.';
            st[i]=dig[u+i]=udig[u-i+n]=false;
        }
    }
}

int main(){
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            g[i][j]='.';
        }
    }
    dfs(0);
    return 0;
}