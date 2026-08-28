#include <bits/stdc++.h>

using namespace std;
//小根堆，最小值在1头
const int N=1e6+10;
int h[N];
int hsize;
int ph[N];//第k次插入的元素在堆的哪个位置
int hp[N];//堆中位置为p的元素，是哪次插入的
int k;

void heap_swap(int a,int b){
    swap(ph[hp[a]], ph[hp[b]]);
    swap(hp[a], hp[b]);
    swap(h[a], h[b]);
}

void down(int x){
    int t=x;
    if(x*2<=hsize && h[x*2]<h[x])t=x*2;
    if(x*2+1<=hsize && h[x*2+1]<h[t])t=x*2+1;
    if(t!=x){
        heap_swap(x,t);
        down(t);
    }
}

void up(int x){
    while(x>1 && h[x]<h[x/2]){
        heap_swap(x,x/2);
        x/=2;
    }
}

void insert(int x){
    ++k;
    ++hsize;
    h[hsize]=x;
    ph[k]=hsize;
    hp[hsize]=k;
    up(hsize);
}

void drop(int pos){
    heap_swap(pos,hsize);
    ph[hp[hsize]]=0;
    hp[hsize]=0;
    hsize--;
    down(pos);
    up(pos);
}

void alter(int id,int x){
    int pos=ph[id];
    h[pos]=x;
    down(pos);
    up(pos);
}

int main(){
    int n;
    cin>>n;
    while(n--){
        string op;
        cin>>op;
        if(op=="I"){
            int x;
            cin>>x;
            insert(x);
        }
        else if(op=="PM"){
            cout<<h[1]<<endl;
        }
        else if(op=="DM"){
                drop(1);
        }
        else if(op=="D"){
            int a;
            cin>>a;
            drop(ph[a]);
        }
        else{
            int a,x;
            cin>>a>>x;
            alter(a,x);
        }
    }
    return 0;
}
