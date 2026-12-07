#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin>>n;
    vector<int> x(n); for(int i=0;i<n;i++)cin>>x[i];
    sort(x.begin(),x.end());
    int q; cin>>q;
    while(q--){
        int m; cin>>m;
        if(m<x[0]){cout<<0<<"\n";continue;}
        auto z = upper_bound(x.begin(),x.end(),m);
        cout<<z-x.begin()<<"\n";
    }
    return 0;
}