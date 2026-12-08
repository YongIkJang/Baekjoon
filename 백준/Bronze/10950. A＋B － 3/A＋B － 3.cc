#include <iostream>

int main(){
    int repeat;
    std::cin >> repeat;

    for (int i =0; i < repeat; i++){
        int a,b;
        std::cin >> a >> b;
        std::cout << a+ b << std::endl;
    }
}