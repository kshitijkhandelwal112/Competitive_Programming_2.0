#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n; cin>>n;vector<int> a(n); for(int i=0;i<n;i++)cin>>a[i];
        vector<int> b(a);
        sort(b.begin(),b.end());
        if(b==a)cout<<a.size()<<"\n";
        else cout<<1<<"\n";
    }
    return 0;
}