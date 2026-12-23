#include <bits/stdc++.h>
#define int long long
using namespace std;

int dsum(int n){
    int sum=0;
    while(n>0){
        sum+=n%10;
        n/=10;
    }
    return sum;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int x; cin>>x;
        bool done=false;
        for(int i=0;i<81 && done==false;i++){
            if(i==dsum(x+i)){
                cout<<10<<"\n";
                done=true;
            }
        }
        if(done==false)cout<<0<<"\n";
    }
    return 0;
}