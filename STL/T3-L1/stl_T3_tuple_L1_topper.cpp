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
    int topper = std::get<2>(attend[0]);

    // finding topper
    for (int i = 0; i < n; ++i){
        if (std::get<2>(attend[i]) > topper) topper = std::get<2>(attend[i]);
    }
    
    // processing topper
    std::vector<std::tuple<int, std::string, int>> finPros{};
    for (int i = 0; i < n; ++i){
        if (std::get<2>(attend[i]) == topper){
            finPros.push_back(attend[i]);
        }
    }

    std::tuple<int, std::string, int> finTopper { finPros[0] };
    if (finPros.size() != 1){
        for (int i = 0; i < static_cast<int>(finPros.size()); ++i){
            if (std::get<0>(finPros[i]) < std::get<0>(finTopper)) finTopper = finPros[i];
        }
    }

    auto [t_roll, t_name, t_marks] = finTopper;
    std::cout << t_roll << " " << t_name << " " << t_marks; 
    return 0;
}