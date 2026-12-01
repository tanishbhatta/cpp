#include <iostream>
#include <vector>

int main() {
    int n{}, cov{}, tot{};
    std::cin >> n;
    std::vector<int> vec;

    for (int i = 0; i < n; ++i){
        int val{};
        std::cin >> val;
        int tempVecCap = vec.capacity();
        cov++;
        vec.push_back(val);
        if (vec.capacity() == 2 * tempVecCap) tot += cov - 1; 
        std::cout << vec.size() << " " << vec.capacity() << "\n";
    }
    std::cout << tot;
    return 0;
}

