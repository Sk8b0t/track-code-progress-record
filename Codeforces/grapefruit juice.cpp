#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using vvi= vector<vector<int>>;
using vi= vector<int>;
using vb= vector<bool>;
using vll=vector<ll>;
const int N=1e5+5;

void solve(){
    int t;
    cin>>t;
    while(t--){
        int n,k,p;
        cin>>n>>k>>p;
        vll a(n);
        for(auto &itm:a) cin>>itm;
        sort(a.begin(),a.end());
        vll pre(n+1,0);
        for(int i=1;i<=n;++i){
            pre[i]=pre[i-1]+a[i-1];
        }
        ll mx=0;
        for(int i=0;i<=n/k;++i){
            ll grp=1LL*i*p;
            ll rest=pre[n]-pre[i*k];
            mx=max(mx,rest+grp);
        }
        cout<<mx<<endl;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}