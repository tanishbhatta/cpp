#include <iostream>
#include <set>

int main() {
    std::set<int> st; // {}
    st.insert(1); // {1}
    st.emplace(2); // {1, 2}
    st.insert(2); // {1, 2}
    st.insert(3); // {1, 2, 3}
    st.insert(4); // {1, 2, 3, 4}

    // it increases efficiency

    // {1, 2, 3, 4, 5}
    auto it = st.find(3);

    // { 1, 2, 3, 4, 5}
    auto it2 = st.find(6); // points at st.end()

    // { 1, 4, 5}
    st.erase(5); // erases 5, takes log time

    

    return 0;
}