#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n,ans=0; cin>>n;
        vector<int> a(n);
        for(int i=0;i<n;i++)cin>>a[i];
        for(int i=n-1;i>0;i--){
            int l=0, r=i-1;
            while(r>=l){
                if(a[l]+a[r]>a[i]) r--;
                else if(a[l]+a[r]<a[i]) l++;
                else {ans++;break;}
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}