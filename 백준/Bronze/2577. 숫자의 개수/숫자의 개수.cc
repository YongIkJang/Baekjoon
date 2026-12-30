#include <iostream>
#include <cmath>

int main(){
    long long a,b,c;
    std::cin >> a >> b >> c;
    long long result = a * b * c;

    int result_list[10] = {0};

    while(result > 0){
        long long param = fmod(result, 10);
        result_list[param] += 1;
        result /= 10;
    }
    
    for (int i : result_list){
        std::cout << i <<"\n";
    }
    return 0;
}