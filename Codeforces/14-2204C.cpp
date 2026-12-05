#include <bits/stdc++.h>
#define int long long
using namespace std;
// Easy 1000 rated problem
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int a,b,c,m;
        cin>>a>>b>>c>>m;
        int ABC = m/(lcm(lcm(a,b),c));
        int AB = m/(lcm(a,b)) - ABC;
        int BC = m/(lcm(b,c)) - ABC;
        int AC = m/(lcm(a,c)) - ABC;
        int A = m/a - AB - AC - ABC;
        int B = m/b - AB - BC - ABC;
        int C = m/c - BC - AC - ABC;
        int ans1 = A*6 + AB*3 + AC*3 + ABC*2;
        int ans2 = B*6 + AB*3 + BC*3 + ABC*2;
        int ans3 = C*6 + AC*3 + BC*3 + ABC*2;
        cout<<ans1<<" "<<ans2<<" "<<ans3<<"\n";
    }
    return 0;
}
/* BEST SOLUTION BY CLAUDE (not much different, but lesser variables used)
#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int a, b, c, m;
        cin >> a >> b >> c >> m;

        int ab = lcm(a, b), ac = lcm(a, c), bc = lcm(b, c);
        int abc = lcm(ab, c);

        int nA = m / a, nB = m / b, nC = m / c;
        int nAB = m / ab, nAC = m / ac, nBC = m / bc;
        int T = m / abc;

        cout << 6*nA - 3*nAB - 3*nAC + 2*T << " "
             << 6*nB - 3*nAB - 3*nBC + 2*T << " "
             << 6*nC - 3*nAC - 3*nBC + 2*T << "\n";
    }
    return 0;
}
*/