#include <iostream>
#include <vector>

int main() {
    // Mistake: two pointers from the ends, where no move was safe
    
    int n{};
    std::cin >> n;
    std::vector<int> prices{};

    for (int i = 0; i < n; ++i){
        int price = 0;
        std::cin >> price;
        prices.push_back(price);
    }

    int minBuy {prices[0]};
    int maxPf {};

    for (int i = 0; i < n; ++i){
        if (prices[i] < minBuy) minBuy = prices[i];
        if (prices[i] - minBuy > maxPf) maxPf = prices[i] - minBuy;
    }

    std::cout << maxPf << std::endl;

    return 0;
}