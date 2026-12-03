#include <iostream>
#include <vector>

int main() {
    int n{};
    std::cin >> n;
    std::vector<int> vec{};

    // insert input values into vector
    for (int i = 0; i < n; ++i){
        int getInp{};
        std::cin >> getInp;
        vec.push_back(getInp);
    }

    // get the element to remove throughout the vector
    int x{}, c{};
    bool prints{};
    std::cin >> x;

    // declaring the iterators to begin the loop
    std::vector<int>::iterator it = vec.begin();

    // looping over the vector in search of x
    while (it != vec.end()){
        if (*it == x){
            it = vec.erase(it);
            c++;
        }else it++;
    }

    if (vec.empty()){
        std::cout << "EMPTY\n" << c;
    }else{
        // printing out the results
        std::vector<int>::iterator nit = vec.begin();
        // the vector (I)
        while (nit != vec.end()){
            std::cout << *nit << " "; 
            nit++;
        }

        // change count 
        std::cout << "\n" << c;
    }
    return 0;
}