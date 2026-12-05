#include <bits/stdc++.h>
using namespace std;

#define ll long long

bool comparar(pair<int, int> a, pair<int, int> b) {
    return a.second < b.second;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int N, acoesfeitas = 0, ultimotempo = 0;
    cin >> N;
    
    vector<pair<int, int>> acoes(N);
    
    for(int i=0; i<N; i++) {
        int H1, M1, H2, M2;
        cin >> H1 >> M1 >> H2 >> M2;
        
        acoes[i].first = H1 * 60 + M1;
        acoes[i].second = H2 * 60 + M2;
    }
    
    sort(acoes.begin(), acoes.end(), comparar);
    
    for (int i = 0; i<N; i++) {
        if (acoes[i].first >= ultimotempo){
            acoesfeitas++;
            ultimotempo = acoes[i].second;
        }
    }
    
    cout << acoesfeitas;
}
