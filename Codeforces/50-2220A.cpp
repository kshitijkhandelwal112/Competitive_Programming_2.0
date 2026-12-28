#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n; cin>>n; vector<int> a(n),freq(101); bool meow=false;
        for(int i=0;i<n;i++){cin>>a[i];if(freq[a[i]]>0) meow=true;freq[a[i]]++;}
        if(meow)cout<<-1<<"\n";
        else{
            sort(a.rbegin(),a.rend());
            for(int i=0;i<n;i++)cout<<a[i]<<" ";
            cout<<"\n";
        }
    }
    return 0;
}