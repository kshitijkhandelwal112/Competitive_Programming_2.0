#include <bits/stdc++.h>
#define int long long
using namespace std;
// ONE OF MY GREATEST WINS BY NOW, D OF DIV.3, WITH COMPLETELY NEW DATA STRUCTURES, MAP, LEARNT RECENTLY
int p(int n){
    int m = 1;
    while(n>1){
        if(n%2!=0) break;
        n/=2;
        m*=2;
    }
    return m;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n; cin>>n;
        vector<int> a(n);
        for(int i=0;i<n;i++)cin>>a[i];
        map<int, int> mapy,mapnew;
        for(int i=0;i<n;i++){
            mapy[a[i]]++;
        }
        int ans=0;
        for(auto z : mapy){
            if(z.second==1)continue;
            // Trickiest if condition, took most of the time.
            if(z.first+p(z.first) > (int)pow(2,30)){
                int abc = z.second - 1;
                ans+= (abc)*(abc+1)/2;
                break;
            }
            
            int meow = z.second - 1;
            mapy[z.first+p(z.first)]+=meow;
            z.second=1;
            ans+=meow;
        }
        cout<<ans<<"\n";
    }
    return 0;
}