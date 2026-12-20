#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using vvi= vector<vector<int>>;
using vi= vector<int>;
using vb= vector<bool>;
using vll=vector<ll>;
const int N=1e5+5;
bool cycle=true;

void dfs(int vertex,vvi&node,vb&vis){
    vis[vertex]=true;
    if(node[vertex].size()!=2) cycle=false;
    for(int child : node[vertex]){
        if(!vis[child]) dfs(child,node,vis);
    }
    
}

void solve(){
     int n,m;
    cin>>n>>m;
    vvi node(n+1);
    vb vis(n+1);
    for(int i=0;i<m;++i){
        int u,v;
        cin>>u>>v;
        node[u].push_back(v);
        node[v].push_back(u);
    }
    int cnt=0;
    for(int i=1;i<=n;++i){
        if(!vis[i]){
            cycle=true;
            dfs(i,node,vis);
            if(cycle) cnt++;
        }
    }
    cout<<cnt<<endl;

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}