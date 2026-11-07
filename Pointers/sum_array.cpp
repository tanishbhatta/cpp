#include <iostream>

int main() {
    int arr[]{10, 20, 30, 40, 50};
    int left{}, right{ (sizeof(arr)/sizeof(arr[0])) - 1 }, sum{};
    while (left < right){
        sum = sum + arr[left] + arr[right];
        left++;
        right--;
    }
    std::cout << sum << std::endl;
    return 0;
}