#include <bits/stdc++.h>
using namespace std;

#define ll long long

int t, n, m, k, fullMask;
ll B, ans;

void backtrack(int pos, int chosen, ll cost, ll hype, int stateMask, const
vector <ll>& c, const vector<ll>&h, const vector <int>& mask) {
    if (cost > B) return;
    if (chosen + (n - pos) < k) return;
   
    if (chosen == k) {
        if (stateMask == fullMask) ans = max(ans, hype);
        return;
    }
    if (pos == n) return;
    
    backtrack(pos + 1, chosen + 1, cost + c[pos],
        hype + h[pos], stateMask | mask[pos], c, h, mask);

    backtrack(pos + 1, chosen, cost, hype, stateMask, c, h ,mask);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;

    for (int i = 0; i < t; i++) {
        cin >> n >> m >> k >> B;


        fullMask = (1 << m) - 1;
        ans = -1;
        
        vector<ll> c(n), h(n);
        vector<int> mask(n);

        for (int j = 0; j < n; j++) {
            cin >> c[j] >> h[j] >> mask[j];
        }
        
        backtrack(0, 0, 0, 0, 0, c, h, mask);

        cout << ans << '\n';
    }
}
