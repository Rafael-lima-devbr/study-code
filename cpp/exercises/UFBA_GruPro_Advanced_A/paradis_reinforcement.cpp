#include <bits/stdc++.h>
using namespace std;

#define ll long long

 bool comparar(pair<ll, ll> a, pair <ll, ll> b) {
    if (a.first == b.first) return a.second > b.second;
    
    return a.first < b.first;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    ll n, k;
    cin >> n;
    
    vector<pair<ll, ll>> ci(n);
    vector<ll> muralhas(n, 0);
    
    for (int i = 0; i<n; i++) {
        cin >> ci[i].first;
        ci[i].second = i;
    }
    cin >> k;
    
    sort(ci.begin(), ci.end(), comparar);
    
    ll titan_eren = k/ci[0].first;
    ll resto = k%ci[0].first;
    ll ultimocusto = ci[0].first;
    ll ultimoindice = ci[0].second;
    
    for (int i = 0; i<=ultimoindice; i++) muralhas[i] = titan_eren;
    
    for (int i=1; i<n; i++) {
        if (titan_eren == 0 || resto == 0) break;
        
        ll custo = ci[i].first;
        ll indice = ci[i].second;
        
        if (indice <= ultimoindice) continue;
        
        ll diferenca = custo - ultimocusto;
        titan_eren = min(titan_eren, resto/diferenca);
        resto -= titan_eren * diferenca;
        
        for (int j = ultimoindice+1; j<=indice; j++) muralhas[j] = titan_eren;
        
        ultimoindice = indice;
        ultimocusto = custo;
        
    }
    
    for (int i=0; i<n; i++) {
        if (i+1==n) {
            cout << muralhas[i];
        } else {
            cout << muralhas[i] << " ";
        }
    }
}
