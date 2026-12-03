#include <bits/stdc++.h>
#define int long long
using namespace std;
// Easy but I couldn't think the logic
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n; cin>>n;
        string s; cin>>s;
        if(n%2!=0){cout<<"NO\n";continue;}
        // Doubt: What next- I couldn't think throughout the contest; later asked Gemini for hint
        // Hint: ONLY 0101... or 1010... (strictly alternating binary strings) would fail. Rest all pass
        int z = n/2; string str1="",str2="";
        for(int i=0;i<z;i++){str1+="01";str2+="10";}
        if(s==str1 || s==str2)cout<<"NO\n";
        else cout<<"YES\n";
    }
    return 0;
}