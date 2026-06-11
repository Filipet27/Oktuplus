#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n, k;
vector<ll> v;

bool valido(ll x) {
    ll soma = 0, qtde = 1;
    for (auto& i : v) {
        soma += i;
        if (soma > x) {
            qtde++;
            soma = i;
        }
    }
    return qtde <= k;
}

ll bs() {
    ll l = *max_element(v.begin(), v.end()), r = LLONG_MAX, mid;

    while (l <= r) {
        ll mid = l+(r-l)/2;

        if (valido(mid))
            r = mid - 1;
        else
            l = mid + 1;
    }

    return l;
}

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);

    cin >> n >> k;
    v.resize(n);
    for (auto& i : v)
        cin >> i;

    cout << bs() << '\n';

    return 0;
}