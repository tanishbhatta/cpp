#include <iostream>
#include <vector>

int main() {
    std::vector<int> itcast{};
    int n{};
    std::cin >> n;

    // Get the values into an array
    for (int i = 0; i < n; ++i){
        int getInp{};
        std::cin >> getInp;
        itcast.push_back(getInp);
    }

    // Declare the iterators
    std::vector<int>::iterator start = itcast.begin(), after = itcast.end();
    std::vector<int>::reverse_iterator rstart = itcast.rbegin(), rafter = itcast.rend();

    // Print the Original Inputted Array
    while (start != after){
        std::cout << *start << " ";
        ++start;
    }

    std::cout << "\n";

    // Printing the vector from backwards 
    while (rstart != rafter){
        std::cout << *rstart << " ";
        ++rstart;
    }

    std::cout << "\n";

    // setting the midpoint
    int mid = static_cast<int>(itcast.size()) / 2;
    std::cout << *(itcast.begin() + mid);

    return 0;
}