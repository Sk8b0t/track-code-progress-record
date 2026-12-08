#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using vvi= vector<vector<int>>;
using vi= vector<int>;
using vb= vector<bool>;
ll s=0;
vvi dir={{1,0},{-1,0},{0,1},{0,-1}};
int n,m;

void dfs(int i,int j,vector<string>&node,vector<vector<bool>>&vis){
    if(i<0||j<0||i>=n||j>=m) return;
    if(vis[i][j]) return;
    if(node[i][j]!='#') return;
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
        ll num=0,den=0;
        cin>>n>>m;
        vector<string>node(n);
        vector<vector<bool>>vis(n,vb(m,false));
        for(int i=0;i<n;++i){
            cin>>node[i];
        }
        for(int i=0;i<n;++i){
            for(int j=0;j<m;++j){
                if(node[i][j]=='#'){
                    dfs(i,j,node,vis);
                    num+=(s*s);
                    s=0;
                }
            }
        }
        den=1LL*n*m;
        ll com=gcd(num,den);
        num/=com;
        den/=com;
        if(den==1) cout<<num<<endl;
        else cout<<num<<" / "<<den<<endl;

        }

    
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}