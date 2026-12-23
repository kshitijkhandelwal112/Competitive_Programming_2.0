#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        string s; cin>>s;
        int n = s.length();
        int ans=3;
        if(s[n-1]=='L'){cout<<-1<<"\n";continue;}
        for(int i=n-2;i>=0;i--){
            if(s[i]=='S') ans+=ans+1;
            else ans+=1;
        }
        cout<<ans<<"\n";
    }
    return 0;
}
