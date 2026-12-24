#include <iostream>
#include <string>

int main() {
    std::string s = "aarushbhat";
    int size = static_cast<int>(s.size());
    int betSize = size - 2;

    std::cout << s[0] << betSize << s[size-1];
    return 0;
}