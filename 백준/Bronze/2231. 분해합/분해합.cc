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

/*  반대로도 생각해볼것

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    for (int i = 1; i < n; i++) {
        int temp = i;
        int result = i;

        while (temp > 0) {
            result += temp % 10;
            temp /= 10;
        }

        if (result == n) {
            cout << i << '\n';
            return 0;
        }
    }

    cout << 0 << '\n';
    return 0;
}

핵심은 % 10으로 마지막 자리를 꺼내고, / 10으로 제거하는 것.

*/