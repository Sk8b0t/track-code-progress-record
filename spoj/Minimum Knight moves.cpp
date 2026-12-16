#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using vvi= vector<vector<int>>;
using vi= vector<int>;
using vb= vector<bool>;
const int N=1e5+5;
vvi dir={{2,1},{2,-1},{-2,1},{-2,-1},{1,2},{-1,2},{1,-2},{-1,-2}};

int bfs(int i,int j,int destx,int desty,vvi&vis,vvi&dis){
    vis[i][j]=1;
    queue<vector<int>>q;
    q.push({i,j});
    while(!q.empty()){
        int x=q.front()[0],y=q.front()[1];
        for(auto&d:dir){
            int x1=d[0]+x;
            int y1=d[1]+y;
            if(x1<0||y1<0||x1>=8||y1>=8) continue;
            if(vis[x1][y1]) continue;
            q.push({x1,y1});
            vis[x1][y1]=1;
            dis[x1][y1]=dis[x][y]+1;
        }
    }
    return dis[destx][desty];
}

void solve(){
    int t;
    cin>>t;
    while(t--){
        vvi vis(8,vi(8,0));
        vvi dis(8,vi(8,0));
        string s1,s2;
        cin>>s1>>s2;
        int x=s1[0]-'a';
        int y=s1[1]-'1';
        int x1=s2[0]-'a';
        int y1=s2[1]-'1';
        int ans=bfs(x,y,x1,y1,vis,dis);

    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}