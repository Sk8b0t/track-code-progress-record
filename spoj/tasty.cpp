#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using vvi= vector<vector<int>>;
using vi= vector<int>;
using vb= vector<bool>;
using pi=pair<int,int>;
const int N=1e5+5;

bool bfs(int k,int s,int id ,vvi&node,vi&vis){
    if(vis[k]!=0) return false;
    vis[k]=id;
    queue<pi>q;
    q.push({k,0});
    while(!q.empty()){
        auto [city,dis]=q.front();
        q.pop();
        if(s==dis) continue;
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

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}