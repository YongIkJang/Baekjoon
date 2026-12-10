#include <iostream>

int main(){
    int list[9];
    int max = 0;
    int max_int = 0;
    for (int i =0; i < 9; i++){
        std::cin >> list[i];
        if (max < list[i]){
            max = list[i];
            max_int = i;
        }
    }
    std::cout << max << std::endl;
    std::cout << max_int + 1 << std::endl;

}