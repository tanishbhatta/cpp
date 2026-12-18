#include <iostream>
#include <tuple>
#include <string>
#include <vector>

int main() {
    std::vector<std::tuple<int, std::string, int>> attend{};
    int n{};
    std::cin >> n;

    // inputting attendance
    for (int i = 0; i < n; ++i){
        int roll{}, marks{};
        std::string name{};
        std::cin >> roll >> name >> marks;
        std::tuple<int, std::string, int> person = {roll, name, marks};
        attend.push_back(person);
    }

    // initializing topper first
    std::tuple<int, std::string, int> topper = std::get<2>(attend[0]);

    // finding topper
    for (int i = 0; i < n; ++i){
        if (attend[i] > topper) topper = attend[i];
    }
    
    // printing topper
    auto [t_roll, t_name, t_marks] = topper;
    std::cout << t_roll << " " << t_name << " " << t_marks;

    return 0;
}