#include <iostream>
#include <string>

int main(){
    std::string spell;
    int a;
    std::cin >> spell;
    std::cin >> a;

    std::cout << spell[a - 1] << std::endl;
}