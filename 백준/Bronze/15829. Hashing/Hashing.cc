#include <iostream>
#include <string>
#include <cmath>

int ppow(long long r, int i){
    if (i % 2 == 0){
        return pow(pow(r, i/2),2);
    }
    else{
        return r * pow(pow(r, i/2),2);
    }
}

int main(){

    int r = 31;
    int m = 1234567891;
    long long sum = 0;
    int L;
    long long list[50] = {1};


    std::string input;
    std::cin >> L;
    std::cin >> input;

    for(int yo = 1; yo < L ;yo++){
        list[yo] = (r * list[yo - 1]) % m;
    } // 거듭제곱

    for (int i = 0; i < L; i++) {
        sum += ((input[i] - 'a' + 1) % m) * list[i] % m;
        sum %= m;
    }

    std::cout << sum << "\n";
    return 0;
}
