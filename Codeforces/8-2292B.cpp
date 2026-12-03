#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n,k,p; cin>>n>>k>>p;
        int pts=0;
        vector<int> a(n),b;
        for(int i=0;i<n;i++){cin>>a[i];if(a[i]>p)pts+=a[i]; else b.push_back(a[i]);}
        sort(b.begin(),b.end());
        bool done=false;
        int j=0;
        while(done==false){
            if(j+k<=(int)b.size() && accumulate(b.begin()+j,b.begin()+j+k,0LL)<=p){
                pts+=p;
                j+=k;
            }else{
                for(int i=j;i<(int)b.size();i++)pts+=b[i];
                done=true;
            }
        }
        cout<<pts<<"\n";
    }
    return 0;
}