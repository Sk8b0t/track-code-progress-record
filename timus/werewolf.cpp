#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using vvi= vector<vector<int>>;
using vi= vector<int>;
using vb= vector<bool>;

void dfs(int vertex,vvi&node,vb&vis){
    vis[vertex]=true;
    for(int child:node[vertex]){
        if(!vis[child]) dfs(child,node,vis);
    }
}

void solve(){
    int n;
    cin>>n;
    string chiz;
    vvi node_child(n+1);
    vvi node_par(n+1);
    while(cin>>chiz && chiz!="BLOOD"){
        int ch=stoi(chiz);
        int par;
        cin>>par;
        node_child[ch].push_back(par);
        node_par[par].push_back(ch);
    }
    vb vis_child(n+1);
    vb vis_par(n+1);
    int t;
    while(cin>>t){
        if(!vis_child[t]) dfs(t,node_child,vis_child);
        if(!vis_par[t]) dfs(t,node_par,vis_par);
    }

    vi ans;
    for(int i=1;i<=n;++i){
        if(!vis_child[i] && !vis_par[i]) ans.push_back(i);
    }
    if(ans.empty()){
        cout<<0<<endl;
        return;
    }
    sort(ans.begin(),ans.end());
    for(auto &itm:ans) cout<<itm<<" ";
    cout<<endl;

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}