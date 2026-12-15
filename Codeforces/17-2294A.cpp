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
        string s; cin>>s; int ans=1;
        for(int i=1;i<n;i++){
            if(s[i]==s[0]) ans++;
            else break;
        }
        cout<<ans<<"\n";
    }
    return 0;
}