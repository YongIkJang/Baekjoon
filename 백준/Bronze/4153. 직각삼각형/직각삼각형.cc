#include <iostream>

int main(){
    int a =1,b = 1,c =1;

    while (std::cin >> a >> b >> c){

        if (a == 0 && b== 0 && c ==0){
        break;
        }
    else{
    if (a*a + b*b == c*c || a*a + c*c == b*b || c*c + b*b == a*a){
        std::cout << "right" << "\n";
        }
    else {
        std::cout << "wrong" << "\n";
        }
    }
    }
}