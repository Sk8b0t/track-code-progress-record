#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using vvi= vector<vector<int>>;
using vi= vector<int>;
using vb= vector<bool>;
using vll=vector<ll>;
const int N=1e5+5;
int a,b;
vll ans;
bool found=false;

void dfs(ll x, vll path){
    if(found||x>b) return;
    path.push_back(x);
    if(x==b){
        found=true;
        ans=path;
        return;
    }
    dfs(2*x,path);
    dfs(x*10+1,path);
}

void solve(){
    cin>>a>>b;
    dfs(a,{});
    if(found){
        cout<<"YES\n";
        cout<<ans.size()<<endl;
        for(ll itm:ans) cout<<itm<<" ";
        cout<<endl;
    }
    else cout<<"NO"<<endl;
    
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}