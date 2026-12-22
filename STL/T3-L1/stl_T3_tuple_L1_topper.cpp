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
        attend.push_back({roll, name, marks});
    }

    // initializing topper first
    std::tuple<int, std::string, int> high_low_tup { attend[0] };

    for (int i = 0; i < n; ++i){
        if (std::get<2>(attend[i]) >= std::get<2>(high_low_tup)){
            if (std::get<2>(attend[i]) == std::get<2>(high_low_tup)){
                if (std::get<0>(attend[i]) < std::get<0>(high_low_tup)){
                    high_low_tup = attend[i];
                }
            }
            else high_low_tup = attend[i];
        }
    }

    auto [t_roll, t_name, t_marks] = high_low_tup;
    std::cout << t_roll << " " << t_name << " " << t_marks;
    return 0;
}