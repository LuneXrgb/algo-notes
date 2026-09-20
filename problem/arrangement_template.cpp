#include <bits/stdc++.h>

using namespace std;

const int N=12;
int path[N];
bool st[N];
int n;

void dfs(int k){
    if(k==n){
        for(int i=1;i<=n;i++){
            cout<<path[i]<<' ';
        }
        cout<<endl;
        return ;
    }
    for(int i=1;i<=n;i++){
        if(!st[i]){
            path[k+1]=i;
            st[i]=true;
            dfs(k+1);
            st[i]=false;
        }
    }
}

int main(){
    cin>>n;
    dfs(0);
    return 0;
}