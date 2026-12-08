#include <iostream>
#include <iomanip>

int main(){
    double a, b;
    std::cin >> a >> b;
    double result = a / b;
    std::cout << std::setprecision(15) <<result << std::endl;
    return 0;
}