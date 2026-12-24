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
        vector<string> s(n);
        bool meow=true;
        string hsh(m,'#');
        for(int i=0;i<n;i++){cin>>s[i];}
        sort(s.begin(),s.end());
        for(int i=0;i<n && meow==true;i++){
            for(int j=0;j<m && meow==true;j++){
                if(i>0 && s[i][j]=='#' && s[i-1][j]=='.') meow=false;
            }
        }
        if(meow==true)cout<<"YES\n";
        else cout<<"NO\n";
    }
    return 0;
}