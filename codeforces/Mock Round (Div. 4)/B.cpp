#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s{};
    int n{}, k{}, run{}, best{};
    std::cin >> n >> k >> s;
    for (int i = 0; i < n; ++i){
        if (s[i] == 48) run = 0;
        else run++;
        if (run > best) best = run;
    }
    if (best >= k) std::cout << "YES\n";
    else std::cout << "NO\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t{};
    cin >> t;
    while (t--) solve();

    return 0;
}