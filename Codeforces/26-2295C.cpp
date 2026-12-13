#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n,x; cin>>n>>x;
        vector<int> a(n);
        string s(n,'-');
        for(int i=0;i<n;i++){cin>>a[i];}
        bool done=true;
        for(int i=1;i<n;i++){
            if(a[i]<a[i-1]){
                if(a[i]+x>=a[i-1]){
                    if(a[i]*x>=a[i-1] && a[i]*x<a[i]+x){ // This mistake: + might not always be smaller than *.
                        s[i]='*';
                        a[i]*=x;
                        continue;
                    }
                    s[i]='+';
                    a[i]+=x;
                    continue;
                }else if(a[i]*x>=a[i-1]){
                    s[i]='*';
                    a[i]*=x;
                }else{
                    done=false;
                    cout<<-1<<"\n";
                    break;
                }
            }
        }
        if(done==true) cout<<s<<"\n";
    }
    return 0;
}