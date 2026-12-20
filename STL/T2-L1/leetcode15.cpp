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
    std::vector<std::vector<int>> finale{};
    int a = 0, b = n - 1, count{};
    
    while (a < b){
        int c = -(getInt[a] + getInt[b]);
        for (int i = 0; i < n; ++i){
            if (i != a && i != b && getInt[i] == c){
                std::vector<int> currVec {getInt[a], getInt[b], getInt[i]};
                std::sort(currVec.begin(), currVec.end());
                finale.push_back(currVec);
                count++;
                break;
            }
        }
        a++;
        b--;
    }

    for (int i = 0; i < static_cast<int>(finale.size()); ++i){
        
    }

    return 0;
}