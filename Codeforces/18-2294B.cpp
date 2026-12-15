#include <bits/stdc++.h>
#define int long long
using namespace std;
// One of my best wins, idk why others did it too fast, but my logic was too tough to think and I did it!!!
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int x,k; cin>>x>>k;
        int st=0,en=0;
        if(k%2==0){
            int z = k/2;
            st=3*z;
            en = 5*z;
        }else{
            int z = k/2 + 1;
            st = 3*z - 2;
            en = 5*z - 2;
        }
        if(x>=st && x<=en){cout<<"YES\n";}
        else cout<<"NO\n";
    }
    return 0;
}