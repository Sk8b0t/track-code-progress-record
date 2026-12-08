#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using vvi= vector<vector<int>>;
using vi= vector<int>;
using vb= vector<bool>;

void dfs(int vertex,int change, vvi&node,vb&vis,vi&grp1,vi&grp2){
    vis[vertex]=true;
    if(change==1) grp1.push_back(vertex);
    else grp2.push_back(vertex);
    for(int child:node[vertex]){
        if(!vis[child]){
            dfs(child,3-change,node,vis,grp1,grp2);
        }
    }
}

void solve(){
    int n;
    cin>>n;
    vvi node(n+1);
    for(int i=1;i<=n;++i){
        int x;
        while(cin>>x &&x!=0){
            node[i].push_back(x);
        }
        if(node[i].empty()){
            cout<<0<<endl;
            return;
        }
    }
    vb vis(n+1,false);
    vi grp1;
    vi grp2;
    for(int i=1;i<=n;++i){
        if(!vis[i]) dfs(i,1,node,vis,grp1,grp2);
    }

    cout<<grp2.size()<<endl;
    for(auto & itm:grp2) cout<<itm<<" ";
    cout<<endl;

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}