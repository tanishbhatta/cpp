#include <iostream>
#include <vector>
#include <string>

int main() {
    int tot{};
    std::cin >> tot;
    std::vector<std::pair<int, int>> powers{};

    for (int i = 0; i < tot; ++i){
        int n{}, k{};
        for (int i = 0; i < n; ++i){
            std::string pow{};
            std::cin >> pow;
            int hours{};
            for (char c : pow){
                if (c == '49') hours++;
            }
            powers.push_back({k, hours});
        }
    }

    for (int i = 0; i < tot; ++i){
        for (int j = 0; j < static_cast<int>(powers.size()); ++j){
            auto [af_k, hrs] = powers[j];
            if (af_k <= hrs) std::cout << "YES\n";
            else std::cout << "NO\n";
        }
    }

    return 0;
}