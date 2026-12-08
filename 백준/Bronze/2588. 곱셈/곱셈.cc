#include <iostream>

int main(){
    
    int a,b;
    std::cin >> a;
    std::cin >> b;

    int result1 = a * (b % 10);
    int result2 = a * ((b / 10) % 10);
    int result3 = a * (b / 100);
    int result4 = a * b;
    
    std::cout << result1 << std::endl;
    std::cout << result2 << std::endl;
    std::cout << result3 << std::endl;
    std::cout << result4 << std::endl;
}