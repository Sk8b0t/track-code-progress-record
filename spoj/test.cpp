#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using vvi= vector<vector<int>>;
using vi= vector<int>;
using vb= vector<bool>;
const int N=1e5+5;
int n,m;
vvi dir= {{1,0}, {-1,0}, {0,1}, {0,-1}};
int ansv=0,ansk=0;


void bfs(int i,int j, vector<string>&s,vector<vb>&vis){
    if(vis[i][j]|| s[i][j]=='#') return ;
    bool esc=false;
    queue<pair<int,int>>q;
    q.push({i,j});
    int v=0,k=0;
    if(s[i][j]=='v')v++;
    if(s[i][j]=='k')k++;
    vis[i][j]=true;
    while(!q.empty()){
        auto [x,y]=q.front();
        q.pop();
        for(auto &d:dir){
            int x1=d[0]+x;
            int y1=d[1]+y;
            if(x1<0||y1<0||x1>=n||y1>=m){
                esc=true;
                 continue;
            }
            if(s[x1][y1]=='#'|| vis[x1][y1]) continue;
            vis[x1][y1]=true;
            q.push({x1,y1});
            if(s[x1][y1]=='v')v++;
            if(s[x1][y1]=='k')k++;
        }   
    }
    if(esc){
        ansv+=v;
        ansk+=k;
    }
    else if(k>v)ansk+=k;
    else ansv+=v;
   
}

void solve(){
    cin>>n>>m;
    vector<string>s(n,string(m,' '));
    vector<vb>vis(n,vb(m));
    for(int i=0;i<n;++i){
        for(int j=0;j<m;++j){
            cin>>s[i][j];
        }
    }

    for(int i=0;i<n;++i){
        for(int j=0;j<m;++j){
            if(!vis[i][j] && s[i][j]!='#') bfs(i,j,s,vis);
        }
    }

    cout<<ansk<<" "<<ansv<<endl;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}