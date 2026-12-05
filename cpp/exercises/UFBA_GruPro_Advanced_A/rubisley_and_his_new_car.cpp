#include <bits/stdc++.h>
using namespace std;

bool possible = false;

void bt(int i, int n, int x, const vector<int>& a) {
    if (possible) return;
    if (i == n) {
        if (x % 360 == 0) possible = true;
        return;
    }
    
    bt(i+1, n,x+a[i], a);
    bt(i+1, n,x-a[i], a);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n;
    vector<int> a(n);

    for (int i=0; i<n; i++) {
        cin >> a[i];
    }
    
    bt(0, n, 0, a);
    
    cout << (possible ? "SIM" : "NAO");
}
