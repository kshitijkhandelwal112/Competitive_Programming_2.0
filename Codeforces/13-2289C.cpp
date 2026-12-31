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
        vector<int> p(n);
        vector<pair<int,int>> a(n);
        for(int i=0;i<n;i++){cin>>p[i];a[i].first=p[i];a[i].second=i;}
        sort(a.begin(),a.end());
        int ans = 0;
        set<int> prtidx;
        for(int j=0;j<n;j++){
            if(a[j].second==0){
                int x = prtidx.size()==0 ? n : *(prtidx.begin());
                ans += x;
            }else if(a[j].second==n-1){
                int x = prtidx.size()==0 ? n : n -(*prev(prtidx.end()))-1;
                ans += x;
            }else{
                if(prtidx.size()==0){
                    ans+=2;
                }else if(*prev(prtidx.end())<a[j].second){    
                    if(*prev(prtidx.end())+1==a[j].second){
                        ans += n-a[j].second;
                    }else ans+=2;
                }else if(*prtidx.begin()>a[j].second){
                    if(*prtidx.begin()-1==a[j].second){
                        ans += a[j].second+1;
                    }else ans+=2;
                }else{
                    auto z = prev(prtidx.lower_bound(a[j].second));
                    if(*z + 1 == a[j].second || *next(z)-1 == a[j].second){
                        ans += *next(z)-*z-1;
                    }else{
                        ans+=2;
                    }
                }
            }
            prtidx.insert(a[j].second);
        }
        cout<<ans<<"\n";
    }
    return 0;
}
// This was really a difficult one to think, required focused mind, and took more than 1 hr of mine. After that for silly mistakes I was frustrated enough to use claude for debugging. Also used AI to learn working with iterators of set.
// One silly mistake was there, due to which, in the else portion, everywhere I converted ans++ to ans+=2 according to claude's debugging
// Another silly mistake pointed out by claude was that I forgot to use prev() for the iterator variable z, and assumed that lower_bound gives the previous iterator.

/* BEST SOLUTION GIVEN BY CLAUDE: (used a new data structure- STACK)
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> p(n);
        for (int &x : p) cin >> x;

        long long ans = 0;
        stack<int> st;                       // indices, values increasing
        for (int r = 0; r <= n; r++) {       // r == n empties the stack
            while (!st.empty() && (r == n || p[st.top()] > p[r])) {
                int i = st.top();
                st.pop();
                int l = st.empty() ? -1 : st.top();
                int left = i - l - 1;
                int right = r - i - 1;
                if (left == 0 || right == 0) ans += left + right + 1;
                else ans += 2;
            }
            st.push(r);
        }
        cout << ans << "\n";
    }
}
*/