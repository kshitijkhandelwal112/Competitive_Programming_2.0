#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int x,y; cin>>x>>y;
        if((x+4*y)%3==0 && x>=2*y && x+4*y>=0){ // These 2 conditions of && were found partially by me, partially seen from editorial and then proved.
            cout<<"YES\n";
        }
        else cout<<"NO\n";
    }
    return 0;
}