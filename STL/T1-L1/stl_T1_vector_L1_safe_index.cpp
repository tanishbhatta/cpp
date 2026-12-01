#include <iostream>
#include <vector>

int main() {
    int n{};
    std::cin >> n;
    std::vector<int> inst;

    for (int i = 0; i < n; ++i){
        int val;
        std::cin >> val;
        inst.push_back(val);
    }
    
    int q{};
    std::cin >> q;
    
    for (int i = 0; i < q; ++i){
        int place{};
        std::cin >> place;
        if (place < 0 || place >= static_cast<int>(inst.size())) std::cout << "OUT OF RANGE\n";
        else std::cout << inst[place] << "\n";
    }

    return 0;
}