#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using vvi= vector<vector<int>>;
using vi= vector<int>;
using vb= vector<bool>;
const int N=1e5+5;
vvi dir = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

ll bfs(int n,int m,vvi&board){
    if(n<=2||m<=2) return 0;
    vvi water(n,vi(m,INT_MAX));
    queue<pair<int,int>>q;

    for(int i=0;i<n;++i){
        for(int j=0;j<m;++j){
            if(i==0||i==n-1||j==0||j==m-1){
                water[i][j]=board[i][j];
                q.push({i,j});
            }
        }
    }
    while(!q.empty()){
        auto [r,c]=q.front();
        q.pop();
        for(auto& d:dir){
            int x=r+d[0];
            int y=c+d[1];
            if(x>=0 && x<n && y>=0&& y<m){
                int newLevel=max(board[x][y],water[r][c]);
                if(newLevel<water[x][y]){
                    water[x][y]=newLevel;
                    q.push({x,y});
                }
            }
        }
    }
    ll totalWater=0;
    for(int i=0;i<n;++i){
        for(int j=0;j<m;++j){
            totalWater+=(water[i][j]-board[i][j]);
        }
    }
    return totalWater;


}

void solve(){
    int t;
    cin>>t;
    int n,m;
    cin>>n>>m;
    vvi board(n,vi(m));
    for(int i=0;i<n;++i){
        for(int j=0;j<m;++j){
            cin>>board[i][j];
        }
    }
    cout<<bfs(n,m,board)<<endl;

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}