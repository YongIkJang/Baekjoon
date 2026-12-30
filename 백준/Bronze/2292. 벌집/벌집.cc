#include <iostream>

int main(){
    int n;
    std::cin >> n;
    int number = 1;
    n = n-1;
    for (int i = 1; n > 0; i++){
        n -= 6 * i;
        number += 1;
    }
    std::cout << number << "\n";
    return 0;
}