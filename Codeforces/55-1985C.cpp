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
        vector<int> a(n),pfsum(n),maxm(n);
        int sum=0,maxi=a[0],ans=0;
        maxm[0]=maxi;
        for(int i=0;i<n;i++){cin>>a[i];sum+=a[i];pfsum[i]=sum;if(maxi<a[i])maxi=a[i];maxm[i]=maxi;}
        for(int i=0;i<n;i++){
            if(pfsum[i]==2*maxm[i]) ans++;
        }
        cout<<ans<<"\n";
    }
    return 0;
}