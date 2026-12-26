#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s{};
    int n{}, k{}, t{}, maxt{};
    std::cin >> n >> k >> s;
    for (int i = 0; i < n; ++i){
        if (s[i] == 48) t = 0;
        else t++;
        if (t > maxt) maxt = t;
    }
    if (maxt >= k) std::cout << "YES\n";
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