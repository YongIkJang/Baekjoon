#include <iostream>
#include <climits>

int main(){
    int num;
    int max = INT_MIN;
    int min = INT_MAX;
    std::cin >> num;
    for (int i = 0; i < num; i++){
        int input;
        std::cin >> input;
        if (input > max){
            max = input;
        }
        if (input < min){
            min = input;
        }
    }
    std::cout << min << " " << max << std::endl;

}