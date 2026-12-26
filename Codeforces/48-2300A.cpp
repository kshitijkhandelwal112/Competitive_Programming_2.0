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
        string s; cin>>s;
        int l = n;
        for(int i=0;i<n;i++){
            if(s[i]=='R'){
                s[i+1]='B';
                l--;
            }
        }
        cout<<l<<"\n";
    }
    return 0;
}