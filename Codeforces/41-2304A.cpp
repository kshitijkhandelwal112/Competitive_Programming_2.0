#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n; cin>>n;
        vector<int> a(n);
        for(int i=0;i<n;i++)cin>>a[i];
        auto z = max_element(a.begin(),a.end());
        if(*z==a[0] || *z==a[n-1]) cout<<(*z-1)<<"\n"; // Since z refers to FIRST element having that value.
        else cout<<(*z-2)<<"\n";
    }
    return 0;
}