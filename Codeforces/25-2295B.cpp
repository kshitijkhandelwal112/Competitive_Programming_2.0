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
        vector<int> p(n),pos(n+1);
        for(int i=0;i<n;i++){cin>>p[i];pos[p[i]]=i;}
        int dist=pos[n];
        for(int i=n;i>1;i--){
            dist+=abs(pos[i]-pos[i-1]);
        }
        cout<<dist<<"\n";
    }
    return 0;
}