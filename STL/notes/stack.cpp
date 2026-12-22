#include <iostream>
#include <stack>

int main() {
    std::stack<int> st; // {}
    st.push(1); // {1}
    st.push(2); // {2, 1}
    st.push(3); // {3, 2, 1}
    st.push(4); // {4, 3, 2, 1}
    st.emplace(5); // {5, 4, 3, 2, 1}

    std::cout << st.top(); // prints: 5
    st.pop(); // {4, 3, 2, 1}
    st.size(); // 4
    st.empty(); // T or F
    return 0;
}