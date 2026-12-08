#include <iostream>
#include <algorithm>

int main() {
    int a, b, c;
    int count = 0;
    int same = 0;

    std::cin >> a >> b >> c;

    if (a == b) {
        count++;
        same = a;
    }
    if (a == c) {
        count++;
        same = a;
    }
    if (b == c) {
        count++;
        same = b;
    }

    if (count == 3) {
        std::cout << 10000 + same * 1000;
    }
    else if (count == 1) {
        std::cout << 1000 + same * 100;
    }
    else {
        std::cout << std::max({a, b, c}) * 100;
    }

    return 0;
}