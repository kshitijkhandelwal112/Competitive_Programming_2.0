#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int a,d,l,r,k; cin>>a>>d>>l>>r>>k;
        int time=a;
        for(int i=0;i<k;i++){
            if(time>=l && time<=r) time=r+1;
            time+=d;
        }
        cout<<time-d<<"\n";
    }
    return 0;
}