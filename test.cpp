#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using vvi= vector<vector<int>>;
using vi= vector<int>;
using vb= vector<bool>;
int n,m;
ll s=0;
vvi dir={{1,0},{-1,0},{0,1},{0,-1}};

void dfs(int i,int j,vector<string>&node,vector<vector<bool>>&vis){
    if(i<0||j<0||i>=n||j>=m) return;
    if(node[i][j]!='#') return;
    if(vis[i][j]) return;
    vis[i][j]=true;
    s++;
    for(auto &d:dir){
        int x=d[0]+i,y=d[1]+j;
        dfs(x,y,node,vis);
    }


}
void solve(){
    int t;
    cin>>t;
    while(t--){
    cin>>n>>m;
    ll num=0,den=0;
    vector<string>node(n);
    vector<vector<bool>>vis(n,vb(m,false));
    for(int i=0;i<n;++i){
        cin>>node[i];
    }
    for(int i=0;i<n;++i){
        for(int j=0;j<m;++j){
            if(node[i][j]=='#'){
                dfs(i,j,node,vis);
                num=(s*s);
                s=0;
            }
        }
    }
    den=1LL*n*m;
    ll com=gcd(num,den);
    num/=com;
    den/=com;
    if(den==1) cout<<num<<endl;
    else cout<<num<<" / "<<den<<"\n";

    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}