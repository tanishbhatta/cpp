#include <iostream>
#include <utility>
#include <vector>

std::pair<int, int> findCritics(const std::vector<int> &vec){
    int high = vec[0];
    int low = vec[0];
    for (int i = 0; i < static_cast<int>(vec.size()); ++i){
        if (vec[i] > high) high = vec[i];
        if (vec[i] < low) low = vec[i];
    }
    std::pair<int, int> criticPoints {low, high};
    return criticPoints;
}

int main() {
    int n{};
    std::cin >> n;
    std::vector<int> vect;

    for (int i = 0; i < n; ++i){
        int getVal{};
        std::cin >> getVal;
        vect.push_back(getVal);
    }

    auto [lowest, highest] = findCritics(vect);
    std::cout << lowest << " " << highest;
    return 0;
}