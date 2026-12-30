#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n,m; cin>>n>>m;
        vector<int> a(n);
        bool done=false;
        for(int i=0;i<n;i++)cin>>a[i];
        // Seen one line of solution in editorial- if there is a continuous segment of equal numbers >=m, then it'd be no.
        // Reason: at a particular point, it would neither be able to move to next position, nor be able to stay at previous position.
        // e.g. say n=3, m=2, if there is 1 1 1 0 1, then t=1: a[0]=2(mod2) = 0, values are 0 0 0 1 0, then wait at posn 0, at t=2, values are 1 1 1 0 1, so now he reaches a[0] position.
        // Now, t=3 would again have 0 0 0 1 0, so now he could neither stay at a[0], nor he could move at a[1] position.
        // Similar things would happen for other values too.
        for(int i=0;i<=n-m;i++){
            vector<int> temp(m,a[i]);
            auto it = search(a.begin()+i, a.end(), temp.begin(), temp.end());
            if(it!=a.end()){cout<<"NO\n";done=true;break;}
        }
        if(done==false) cout<<"YES\n";
    }
    return 0;
}