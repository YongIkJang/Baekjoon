#include <iostream>
#include <string>

int main(){

    int a, b;
    while (std::cin >> a >> b){
        if (a != 0 && b!= 0){
        std::cout << a + b << std::endl;
        }
        else{
            break;
        }
    }
    return 0;
}