#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int x; cin>>x;
        if(x%2==0 && x%4!=0)cout<<"NO\n";
        else cout<<"YES\n";
    }
    return 0;
}