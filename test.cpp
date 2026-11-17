#include <iostream>
#include <set>

int main() {
    std::set<int> st;
    st.insert(1);
    st.insert(2);
    st.insert(3);

    auto it1 = st.find(2);
    auto it2 = st.find (3);

   
}