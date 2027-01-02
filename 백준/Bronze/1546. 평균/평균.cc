#include <iostream>
#include <iomanip>

int main(){
    int n;
    double max = 0;
    double total = 0;
    double tmp;

    std::cin >> n;
    int count = n;

    while(n--){
        std::cin >> tmp;

        if(tmp > max)
            max = tmp;

        total += tmp;
    }

    std::cout << std::fixed << std::setprecision(6)
              << total / max * 100 / count << '\n';

    return 0;
}