#include <iostream>
#include <string>
#include <sstream>

int main(){
    std::string input;
    int count = 0;
    while(std::cin >> input){
        count++;
    }
    std::cout << count << std::endl;
    return 0;
}