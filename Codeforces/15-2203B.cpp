#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        string s; cin>>s;
        if(s.length()==1){cout<<0<<"\n";continue;}
        // Main logic-> For numbers till 10^18, maximum sum of digits can be 9*18 = 162. And from 1 to 162, max sum of digits can be 99-> 18
        // And among 1 to 18, only the numbers 1 to 9 are such that sum of their sum of digits is same as sum of digits (i.e. themselves only)
        // So in short, the sum should be single digit number only. And leading zeroes can't be there. Other digits would be converted to 0.
        int n = s.length()-1;// Assuming that all except first digit are changed.
        vector<int> digits;
        int sum = s[0]-'0';
        for(int i=1;i<(int)s.length();i++){
            digits.push_back(s[i]-'0');
        }
        // Now we'll check which digits can be added to sum, without making it more than 9.
        // One mistake I did below-> even the first digit may be changed to make a shorter digit
        sort(digits.begin(),digits.end());
        for(int i=0;i<(int)digits.size();i++){
            sum+=digits[i];
            if(sum<=9)n--;
            else{
                // Mistake: I didn't consider the fact that setting s[0]='1' instead of keeping it as it is might also help.
                if(s[0]!='1' && sum-(s[0]-'0')+1<=9){
                    sum-=(s[0]-'0'-1);
                    s[0]='1'; // One small mistake I did-> I forgot to write this line; as in the above if() condition I wrote about s[0]-'0'. And forgot to change s[0]
                    continue;
                }
                break;
            }
        }
        cout<<n<<"\n";
    }
    return 0;
/* BEST SOLUTION GIVEN BY CLAUDE
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        string s; cin >> s;
        int total = s.size() - 1;      // digits other than the first
        int freq[10] = {};
        for (int i = 1; i < (int)s.size(); i++) freq[s[i] - '0']++;

        // moves needed on non-first digits if the starting sum is `sum`
        auto calc = [&](int sum) {
            int kept = 0;
            for (int d = 0; d <= 9; d++) {
                int take = (d == 0) ? freq[0] : min(freq[d], (9 - sum) / d);
                kept += take;
                sum += take * d;
                if (take < freq[d]) break;   // budget too small for d, so also for larger digits
            }
            return total - kept;
        };

        int ans = calc(s[0] - '0');
        if (s[0] != '1') ans = min(ans, 1 + calc(1));
        cout << ans << "\n";
    }
    return 0;
}
    calc(sum) processes the digits from 0 up to 9. For digit d, the remaining budget is 9 - sum, so at most (9 - sum) / d copies fit.
    Zeros always fit, which is why d == 0 is handled separately and also avoids dividing by zero.
    If not all copies of d fit, no larger digit can fit either, so the loop stops.
*/