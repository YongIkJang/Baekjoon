#include <iostream>

int main(){
    int list[42] = {0};
    int input_num;
    int n = 10;
    int result = 0;
    while(n--){
    std::cin >> input_num;
    list[input_num % 42]++;
    }

    for (int i : list){
        if (i != 0){
            result++;
        }
    }
    std::cout << result<<"\n";

    return 0;
}