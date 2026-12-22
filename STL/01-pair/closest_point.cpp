#include <iostream>
#include <vector>
#include <cmath>

int main() {
    int n{};
    std::cin >> n;
    std::vector<std::pair<int, int>> desire(n);

    for (int i = 0; i < n; ++i){
        int x{}, y{};
        std::cin >> x >> y;
        desire[i] = {x, y};
    }

    std::pair<int, int> lowest = desire[0];
    int low_val = abs(desire[0].first) + abs(desire[0].second);
    for (int i = 0; i < n; ++i){
        int current = abs(desire[i].first) + abs(desire[i].second);
        if (current < low_val){
            low_val = current;
            lowest = desire[i];
        }
    }

    std::cout << lowest.first << lowest.second;
    return 0;
}