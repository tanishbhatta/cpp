#include <iostream>
#include <vector>
#include <algorithm>
#include <tuple>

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
    std::vector<std::tuple<int, int, int>> finale{};
    int a = 0;
    int b = n - 1;
    
    while (a < b){
        int c = -(getInt[a] + getInt[b]);
        for (int i = 0; i < n; ++i){
            if (getInt[i] == c){
                finale.push_back({getInt[a], getInt[b], getInt[i]});
                break;
            }
        }
        a++;
    }

    for (int i = 0; i < static_cast<int>(finale.size()); ++i){
        auto [fi, se, th] = finale[i];
        std::cout << fi << " " << se << " " << th << "\n";
    }

    return 0;
}