#include <bits/stdc++.h>
using namespace std;

#define ll long long

vector <ll> somasD, somasE;

void backtracking(const vector<ll>& weight, vector<ll>& somas,
ll N, ll W, ll pesototal, ll indice) {
    if (pesototal > W) return;

	if (indice == N) {
		somas.push_back(pesototal);
		return;
	}

	backtracking(weight, somas, N, W, pesototal + weight[indice], indice+1);
	backtracking(weight,somas, N, W, pesototal, indice+1);
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t;
	cin >> t;

	for (int i= 0; i<t; i++) {
		ll N, W;
		cin >> N >> W;
		vector<ll> direita, esquerda;

		for (int j= 0; j< N; j++) {
			int x;
			cin >> x;

			if (j<N/2) {
				esquerda.push_back(x);
			} else {
				direita.push_back(x);
			}
		}

		somasE.clear();
		somasD.clear();

		backtracking(esquerda, somasE, esquerda.size(), W, 0, 0);
		backtracking(direita, somasD, direita.size(), W, 0, 0);


		sort(somasD.begin(), somasD.end());
		ll maior = 0;

		for(int i = 0; i < somasE.size(); i++) {

			ll restante = W - somasE[i];

			int indice = upper_bound(somasD.begin(), somasD.end(), restante)
			             - somasD.begin();

			indice--;

			ll total = somasE[i] + somasD[indice];

			maior = max(maior, total);
			if (maior == W) break;
		}

		cout << maior << "\n";
	}
}
