#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using vvi= vector<vector<int>>;
using vi= vector<int>;
using vb= vector<bool>;
using vll=vector<ll>;
const int N=1e5+5;
int ans=0;

void dfs(int v,int par,vector<vector<pair<int,int>>>&node,vb&vis){
    vis[v]=true;
    for(auto&c:node[v]){
        if(c.first==par) continue;
        if(!vis[c.first]){
            ans+=c.second;
            dfs(c.first,v,node,vis);
        }
        else if(c.first==1){
            ans+=c.second;
             return;
    }
}
}

void solve(){
    int n;
    cin>>n;
    vector<vector<pair<int,int>>>node(n+1);
    vb vis(n+1);
    int tot=0;
    for(int i=1;i<=n;++i){
        int a,b,c;
        cin>>a>>b>>c;
        node[a].push_back({b,0});
        node[b].push_back({a,c});
        tot+=c;
    }

    dfs(1,-1,node,vis);
    cout<<min(ans,abs(tot-ans))<<endl;
   
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}