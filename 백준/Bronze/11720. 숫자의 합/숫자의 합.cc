#include <iostream>
#include <string>

int main() {
    int n;
    int total = 0;
    std::string c;

    std::cin >> n >> c;

    for (int i = 0; i < n; i++) {
        total += c[i] - '0';
    }

    std::cout << total;
    return 0;
}