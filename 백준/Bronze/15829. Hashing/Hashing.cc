#include <iostream>
#include <string>
#include <cmath>

int main(){

    int r = 31;
    long long m = 1234567891;
    long long sum = 0;
    int L;

    std::string input;
    std::cin >> L;
    std::cin >> input;
    for (int i = 0; i < L; i++) {
        sum += (input[i] - 'a' + 1) * pow(r,i);
    }

    std::cout << sum << "\n";
    return 0;
}