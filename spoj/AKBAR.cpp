#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using vvi= vector<vector<int>>;
using vi= vector<int>;
using vb= vector<bool>;
const int N=1e5+5;

bool bfs(int k,int s, int id ,vvi&node,vi&vis){
    if(vis[k]!=0) return false;
    queue<vi>q;
    vis[k]=id;
    q.push({k,0});
    while(!q.empty()){
        int city=q.front()[0];
        int dis=q.front()[1];
        q.pop();
        if(dis==s) continue;
        for(int child:node[city]){
            if(vis[child]==id) continue;
            if(vis[child]!=0) return false;
            vis[child]=id;
            q.push({child,dis+1});
        }
    }
    return true ;
}

void solve(){
    int t;
    cin>>t;
    while(t--){
        int n,r,m;
        cin>>n>>r>>m;
        vvi node(n+1);
        vi vis(n+1);
        while(r--){
            int a,b;
            cin>>a>>b;
            node[a].push_back(b);
            node[b].push_back(a);
        }
        bool ok=true;
        for(int i=1;i<=m;++i){
            int k,s;
            cin>>k>>s;
            if(ok && !bfs(k,s,i,node,vis)) ok=false;
        }
        
        if(ok){
            for(int i=1;i<=n;++i){
                if(vis[i]==0){
                    ok=false;
                    break;
                }
            }
        }
        cout<<(ok?"Yes\n":"No\n");
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}