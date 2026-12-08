#include <iostream>
#include <string>

int main(){
    int n, x;
    std::cin >> n >> x;
    int versus;
    for (int i = 0; i <n; i++){
        std::cin >> versus;
        if (versus < x){
            std::cout << versus << ' ';
        }  
    }
    return 0;
}