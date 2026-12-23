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
        int l,a,b;
        cin>>l>>a>>b;
        vi visa(l,0);
        vi visb(l,0);
        int i=0;
        while(i<l){
            if(!visa[i]){
                visa[i]++;
                i+=a;
            }
            while(i>=l) i-=l;
            if(visa[i]) break;
        }
        i=0;
         while(i<l){
            if(!visb[i]){
                visb[i]++;
                i+=b;
            }
            while(i>=l) i-=l;
            if(visb[i]) break;
        }
        int cnt=0;
        for(int i=0;i<l;++i){
            if((visa[i]!=0)&&visa[i]==visb[i]) cnt++;
        }
        cout<<cnt<<endl;
    }

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}