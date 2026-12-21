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
        int n;
        cin>>n;
        vi idx(n),vis(n);
        n*=2;
        vi a(n);
        for(int i=0;i<n;++i){
            cin>>a[i];
            idx[a[i]]=i;
        }
        int ans=1;
        for(int i=0;i<n;++i){
            if(!vis[a[i]]){
                int l=i,r=idx[a[i]];
                vi arr;
                bool chk=false;
                while(l<=r){
                    if(a[l]==a[r]){
                        vis[a[l]]=1;
                        arr.push_back(a[l]);
                        l++;
                        r--;
                    }
                    else{
                        chk=true;
                        break;
                    }
                }
                if(!chk){
                    sort(arr.begin(),arr.end());
                    int mex=0;
                    for(int itm:arr){
                        if(itm==mex)mex++;
                    }
                    ans=max(ans,mex);
                }
            }
        }
        cout<<ans<<endl;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}