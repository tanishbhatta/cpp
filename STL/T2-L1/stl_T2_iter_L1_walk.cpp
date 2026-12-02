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
    std::vector<int>::reverse_iterator rstart = itcast.rbegin(), rafter = itcast.rend() - 1;

    // Print the Original Inputted Array
    while (start != after){
        std::cout << *start << " ";
        ++start;
    }

    // Reverse the Array using Iterator walk
    while (rstart < rafter){
        int temp = *rstart;
        *rstart = *rafter;
        *rafter = temp;
        ++rstart;
        --rafter;
    }

    // Declare new iterators for final print
    std::vector<int>::iterator nstart = itcast.begin(), nafter = itcast.end();
    std::cout << "\n";
    
    // Printing Reversed Array
    while (nstart != nafter){
        std::cout << *nstart << " ";
        ++nstart;
    }

    // Printing the midpoint
    std::cout << "\n" << *rstart;

    return 0;
}