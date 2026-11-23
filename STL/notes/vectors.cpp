#include <iostream>
#include <vector>

int main(){
    std::vector<int> v; // {}

    v.push_back(1); // {1}
    v.emplace_back(2); // {1, 2}

    std::vector<std::pair<int, int>> vec; // {}

    vec.push_back({1, 2}); // {{1,2}}
    vec.emplace_back(1, 2); // {{1,2}, {1,2}}

    std::vector<int> vect(5, 100); // {100, 100, 100, 100, 100}
    std::vector<int> vector1(5); // { , , , , }

    // RETURNING

    std::cout << v[0] << " " << v.at(0) << std::endl;

    // ITERATING

    std::vector<int>::iterator it = v.begin(); // points at memory address
    it++;
    std::cout << *(it) << "\n"; // 2
    it += 2;
    std::cout << *(it) << "\n"; 

    std::vector<int>::iterator it2 = v.end(); // memory address right after the ending element

    // ITERATIONS

    for (std::vector<int>::iterator it = v.begin(); it != v.end(); it++){};
    for (auto it = v.begin(); it != v.end(); it++){};
    for (auto it : v){};

    // DELETE

    v.erase(v.begin()+1); // deletes 2nd element
    v.erase(v.begin()+2, v.begin()+4);//elements of index 2 till 4

    //INSERT FUNCTION

    std::vector<int> vn(2, 100); // {100, 100}
    vn.insert(v.begin(), 300); // {300, 100, 100};
    vn.insert(v.begin() + 1, 2, 10); // {300, 10, 10, 100, 100}

    std::vector<int> copy(2, 50); // {50, 50}
    vn.insert(v.begin(), copy.begin(), copy.end()); // {50, 50, 300, 10, 10, 100, 100}

    // OTHER

    std::cout << vn.size() << std::endl;
    std::cout << vector1.back() << std::endl;
    vector1.pop_back();
    vector1.swap(vn);
    vn.clear();
    std::cout << vn.empty() << std::endl;
    
    return 0;
}