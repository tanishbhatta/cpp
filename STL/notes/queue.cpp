#include <iostream>
#include <queue>

int main() {
    std::queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);

    q.back() += 5;

    std::cout << q.back(); // prints 9
    std::cout << q.front(); // prints 1
    return 0;
}