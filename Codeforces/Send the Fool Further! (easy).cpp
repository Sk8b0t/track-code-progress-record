#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using vvi= vector<vector<int>>;
using vi= vector<int>;
using vb= vector<bool>;
using vll=vector<ll>;
const int N=1e5+5;

void dfs(int v,vvi&node,vb&vis,vi&val,vi&depth){
    vis[v]=true;
    for(int child:node[v]){
        if(!vis[child]){
        depth[child]=depth[v]+val[child];
        dfs(child,node,vis,val,depth);
        }
    }
}

void solve(){
    int n;
    cin>>n;
    vvi node(n);
    vb vis(n);
    vi val(n,-1);
    vi depth(n);
    for(int i=1;i<n;++i){
        int u,v,c;
        cin>>u>>v>>c;
        node[u].push_back(v);
        node[v].push_back(u);
        if(u==0)val[v]=c;
        else if(v==0)val[u]=c;
        else if(val[u]==-1) val[u]=c;
        else if(val[v]==-1) val[v]=c;
    }
    dfs(0,node,vis,val,depth);
    cout<<*max_element(depth.begin(),depth.end())<<endl;

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}