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
        int x,y; cin>>x>>y;
        if(x==1 || x==n || y==1 || y==m) cout<<"Alice\n";
        else{
            if((m*n-5)%2) cout<<"Alice\n";
            else cout<<"Bob\n";
        }
    }
    return 0;
}