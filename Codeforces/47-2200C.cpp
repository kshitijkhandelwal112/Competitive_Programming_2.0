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
        string s; cin>>s;
        vector<char> buffer,empty;
        for(int i=0;i<(int)s.length();i++){
            if(s[i]==s[i+1] && i!=(int)s.length()-1){
                s.erase(i,2);
                i--;
            }else{
                if(buffer!= empty && s[i]==*(buffer.end()-1)){
                    buffer.pop_back();
                }else buffer.push_back(s[i]);
            }
        }
        if((int)buffer.size()>0) cout<<"NO\n";
        else cout<<"YES\n";
    }
    return 0;
}