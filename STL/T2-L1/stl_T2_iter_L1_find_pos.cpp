#include <iostream>
#include <vector>

int main() {
    int n{};
    std::cin >> n;

    std::vector<int> vec{};
    
    // inserting into the vector
    for (int i = 0; i < n; ++i){
        int getVal{};
        std::cin >> getVal;
        vec.push_back(getVal);
    }
    
    // entering queries
    int q{}; // initializing query number
    bool foundInVec{};
    std::cin >> q;

    for (int i = 0; i < q; ++i){
        int getQue{};
        std::cin >> getQue;
        std::vector<int>::const_iterator it = vec.cbegin(), et = vec.cend(); // declaring iterator
        // checking if value recieved is in the vector
        while (it != et){
            if (*it == getQue){
                std::cout << (it - vec.cbegin()) << "\n";
                foundInVec = true;
                break;
            }
            it++;
        }

        // exceptional case
        if (!foundInVec) std::cout << "-1\n";

        foundInVec = false; // truth value rest
    }

    return 0;
}