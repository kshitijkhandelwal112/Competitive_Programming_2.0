#include <bits/stdc++.h>
#define int long long
using namespace std;
// Very happy, this was quite twisted mathematical question and I was afraid while solving it.
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n,m,l1,r1,l2,r2;
        cin>>n>>m>>l1>>r1>>l2>>r2;
        if(n-l1-1<0){cout<<"Cat\n";continue;}
        else if(m-l2-1+l1<0){cout<<"Fish\n";continue;}
        if(l1+1<=l2){cout<<"Fish\n";continue;}
        else if(l2+1<=l1){cout<<"Cat\n";continue;}
        else{
            int a = (l1+1-l2);
            int b = (l2+1-l1);
            int a1 = n/a, a2 = m/b;
            int z = min(a1,a2);
            int x1 = n-z*a;// x2 = m-z*b;
            if(x1 > l1) cout<<"Fish\n";
            else cout<<"Cat\n";
        }
    }
    return 0;
}