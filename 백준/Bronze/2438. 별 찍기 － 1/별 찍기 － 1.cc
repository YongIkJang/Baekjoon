#include <iostream>
#include <string>

int main(){
    int num;
    std::cin >> num;

    for(int i = 1; i <= num; i++){
        std::cout << std::string(i, '*') << std::endl;
    }
    return 0;
}