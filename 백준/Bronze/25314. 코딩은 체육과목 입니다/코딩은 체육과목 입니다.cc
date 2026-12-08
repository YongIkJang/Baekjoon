#include <iostream>
#include <string>

int main(){
    int a;
    std::cin >> a;
    a /= 4;

    for (int i = 0; i < a; i++){
        std::cout << "long ";
    }
    std::cout << "int" << std::endl;
}