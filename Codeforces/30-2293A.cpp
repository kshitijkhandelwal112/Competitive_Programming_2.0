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
        set<string> m;
        for(int i=0;i<=n;i++){
            if(s[i]==s[i-1]){
                string str=s;
                str.erase(i,1);
                m.insert(str);
            }
        }
        cout<<m.size()<<"\n";
    }
    return 0;
}