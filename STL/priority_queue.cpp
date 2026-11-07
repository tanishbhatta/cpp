#include <iostream>
#include <queue>

int main() {
    std::priority_queue<int> pq;
    pq.push(2);
    pq.push(4);
    pq.push(8);
    pq.push(19);
    
    std::cout << pq.top();
    pq.pop();
    std::cout << "\n" << pq.top() << std::endl;

    //minimum heap
    std::priority_queue<int, std::vector<int>, std::greater<int>> pqr;

    return 0;
}