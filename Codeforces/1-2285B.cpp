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
        string s; cin>>s;
        // Meaning of the question:
        /* We have been given a binary string and 'k'.
        - Before evaluating diversity, we need to choose some (or none) characters to be toggled, 
          at most k characters.
        - The chosen k characters must be such that string obtained on toggling them should be
          giving the maximum diversity.
        */
        // I JUST COULDN'T SOLVE THIS PROBLEM. SOLUTION FROM editorial:
        int x = 0;
        for (char c : s){if (c == '0') x++;}
        x = min(max(x, n - x) + k, n);
        int y = n - x;
        int ans = x * (x + 1) / 2 + y * (y + 1) / 2 + 1;
        cout << ans << '\n';
        /* EXPLANATION:
        The formula of diversity for a single string would be derived as:
        (1+2+3+....+z) + (1+2+3+....+o) + 1 {z = no. of zeroes, o = no. of ones in the binary string}
        Deriving this itself is quite difficult.

        * Since diversity only depends on the counts of 1s and 0s, it only matters which character we flip, 
        and not its location.
        Let the counts of the two characters in s be x and y, such that x>=y

        Text from editorial:
        Flipping a minority bit increases x by one and decreases y by one, so it increases T(x) by x+1,
        but it decreases T(y) by y.
        Since x+1>y, this results in a net increase to the diversity of s.
        Similarly, we see that toggling a majority bit decreases the diversity of s. 
        Specifically, if o==z, any toggle increases the diversity of s.

        Hence, it is optimal to increase the majority count as much as possible.
        If the original majority count is x = max(o,z) each flip can increase it by one unless the string is already uniform, so the maximal attainable count is X = min(x+k,n)
        Thus, the answer is 1 + T(X) + T(n-X)
        */
    }
    return 0;
}