#include <iostream>
#include <vector>
#include <algorithm>
#include <tuple>
#include <array>

int main() {
    int n{}; 
    std::cin >> n; // input n
    std::vector<int> getInt{};

    // get integers
    for (int i = 0; i < n; ++i){
        int intVal{};
        std::cin >> intVal;
        getInt.push_back(intVal);
    }

    // sort the inputted vector
    std::sort(getInt.begin(), getInt.end());

    // declare
    std::vector<std::array<int, 3>> finale{};
    int a = 0, b = n - 1, count{};
    
    while (a < b){
        int c = -(getInt[a] + getInt[b]);
        for (int i = 0; i < n; ++i){
            if (i != a && i != b && getInt[i] == c){
                finale.push_back({getInt[a], getInt[b], getInt[i]});
                count++;
                break;
            }
        }
        a++;
        b--;
    }

    std::cout << count << "\n";
    for (int i = 0; i < static_cast<int>(finale.size()); ++i){
        std::sort(finale[i].begin(), finale[i].end());
        auto [fs, se, th] = finale[i];
        std::cout << fs << " " << se << " " << th << "\n";
    }

    return 0;
}