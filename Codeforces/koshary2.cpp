#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using vvi= vector<vector<int>>;
using vi= vector<int>;
using vb= vector<bool>;

void solve(){
    int t;
    cin>>t;
    while(t--){
        ll x,k;
        cin>>x>>k;
        ll smin=k+(k/2);
        ll smax=2*k+((k+1)/2);
        if(x>=smin && x<=smax) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
        
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}