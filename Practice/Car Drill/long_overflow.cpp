#include <iostream>

int main(){
    int n1 = 100'000;
    int n2 = 100'000;
    n1 = static_cast<long long>(n1);
    n2 = static_cast<long long>(n2);
    long long sum = n1 * n2;
    std::cout << sum << "\n";
    return 0;
}