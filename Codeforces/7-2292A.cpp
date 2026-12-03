#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int l,a,b; cin>>l>>a>>b;
        int m = lcm(a,b);
        int z = m%l;
        if(z==0){cout<<1<<"\n";continue;}
        cout<<(lcm(l,z))/z<<"\n";
    }
    return 0;
}