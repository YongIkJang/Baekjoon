#include <iostream>

int main(){
    
    int a,b,c;
    std::cin >> a >> b >> c;

    int result1 = (a + b) % c;
    int result2 = ((a % c) + (b % c)) % c;
    int result3 = (a * b) % c;
    int result4 = ((a % c) * (b % c)) % c;
    
    std::cout << result1 << std::endl;
    std::cout << result2 << std::endl;
    std::cout << result3 << std::endl;
    std::cout << result4 << std::endl;
}