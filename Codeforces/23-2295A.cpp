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
        sort(a.begin(),a.end());
        bool done=false;
        for(int i=0;i<n;i++){
            if(a[i]%3!=2){
                cout<<a[i]<<"\n";
                done=true;
                break;
            }
        }
        if(done==false)cout<<-1<<"\n";
    }
    return 0;
}