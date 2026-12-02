#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n,k; cin>>n>>k;
        /* MY FIRST APPROACH (O(n^2)); SUCCEEEDED, except TLE IN TEST 5.
        vector<int> a(n),prtp(k);
        for(int i=0;i<n;i++){cin>>a[i];if(i<k)prtp[i]=a[i];}
        if(k==n){cout<<n<<"\n";continue;}
        if(k==1){cout<<(count(a.begin(),a.end(),a[0])/n)<<"\n";continue;}
        int cnt=0;
        for(int i=0;i<k;i++){
            bool meow=true;
            for(int j=i+1;j<=n-(k-i);j++){
                if(prtp[i]!=a[j]){meow=false;break;} // We're checking that for all indices in this range, elements of a must be equal.
            }
            if(meow==true)cnt++;
        }
        cout<<cnt<<"\n"; */
        // ** SLIDING WINDOW CAN BE USED HERE. j=i+1 to j=n-(k-i) is a fixed window of length n-k.
        // * My one thought (without sliding window concept): If we create a pfsum array, and then the difference of pfsum[n-(k-i)] and pfsum[i] should be equal to (n-k)*(a[i])
        // But it's WRONG, since we may still have different values in middle, that'd satisfy things. Maybe difference arrays are better.
        // ** One nice hint suggested by Claude: CHANGE ARRAY (modified version of difference array, where only CHANGE/NO CHANGE will be stored)
        vector<int> a(n),ch(n),pfsumch(n);
        int sum=0; ch[0]=1;
        for(int i=0;i<n;i++){cin>>a[i];if(i>0 && a[i]!=a[i-1])ch[i]=1;sum+=ch[i];pfsumch[i]=sum;}
        if(k==n){cout<<n<<"\n";continue;}
        int cnt=0;
        for(int i=0;i<k;i++){
            if(pfsumch[n-(k-i)]==pfsumch[i]) cnt++;
        }
        cout<<cnt<<"\n";
        // According to Claude, sliding window of DSA is not the best method here, rather this one is better.
    }
    return 0;
}