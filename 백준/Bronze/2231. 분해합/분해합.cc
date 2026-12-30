#include <iostream>
#include <cmath>

int main(){
    int n,ten;
    ten = 0;
    std::cin >> n;
    int tmp = n;
    int result = n;

    for (int i = 1; i <= tmp; i++){
        if (i == tmp){
            std::cout << "0"<< "\n";
            break;
        }
        
        ten = 0;

        while(n / 10){
            n = n/10;
            ten += 1;
        }
        //ten = 2


        n = tmp;
        result = i;
        int temp = i;
        while(ten + 1){
            result +=  temp / pow(10,ten);
            temp = temp % static_cast<int>(pow(10, ten));
            ten--;
        }

        if (result == tmp){
            std::cout << i << "\n";
            break;
        }
        
    }
    
    return 0;
}