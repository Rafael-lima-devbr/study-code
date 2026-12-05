#include <bits/stdc++.h>
using namespace std;

#define ll long long

bool comparar(pair<int, int> a, pair<int, int> b) {
    return a.first * b.second > b.first * a.second;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    ll N, T, M, X;
    long double tartaruga = 0, lebre = 0;
    cin >> N >> T >> M >> X;
    
    M *= X;
    
    vector<pair<int, int>> quest(N);
    
    for (int i = 0; i<N; i++) {
        cin >> quest[i].first >> quest[i].second;
    }
    
    sort(quest.begin(), quest.end(), comparar);
    
    for(int i=0;i<N; i++) {
        if (T==0) break;
        if (T>=quest[i].second) {
            T -= quest[i].second;
            tartaruga += quest[i].first;
        } else {
            tartaruga += ((long double)T/quest[i].second)*quest[i].first;
            T = 0;
        }
    }
    
    for(int i=0;i<N; i++) {
        if (M==0) break;
        if (M>=quest[i].second) {
            M -= quest[i].second;
            lebre += quest[i].first;
        } else {
            lebre += ((long double)M/quest[i].second)*quest[i].first;
            M = 0;
        }
    }
    
    if (tartaruga>lebre) {
        cout << "TARTARUGA";
    } else if (tartaruga<lebre) {
        cout << "LEBRE";
    } else cout << "EMPATE";
}
