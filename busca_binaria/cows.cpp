#include <bits/stdc++.h>
using namespace std;

// verifica se é possível colocar C vacas com distância mínima "dist"
bool possivel(vector<int>& pos, int C, int dist) {
    int count = 1; // primeira vaca na primeira posição
    int ultima = pos[0];

    for (int i = 1; i < pos.size(); i++) {
        if (pos[i] - ultima >= dist) {
            count++;
            ultima = pos[i];
        }
        if (count >= C) return true;
    }

    return false;
}

int main() {
    int N, C;
    cin >> N >> C;

    vector<int> pos(N);

    for (int i = 0; i < N; i++) {
        cin >> pos[i];
    }

    sort(pos.begin(), pos.end());

    int ini = 1; // menor distância possível
    int fim = pos[N - 1] - pos[0]; // maior possível
    int resposta = 0;

    while (ini <= fim) {
        int meio = ini + (fim - ini) / 2;

        if (possivel(pos, C, meio)) {
            resposta = meio;     // meio funciona
            ini = meio + 1;      // tenta maior
        } else {
            fim = meio - 1;      // diminui
        }
    }

    cout << resposta << endl;

    return 0;
}

//nao consegui fazer