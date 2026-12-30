#include <iostream>

int main(){
    int n;
    std::cin >> n;
    int a,b,c;
    int height,width; 
    for (;n > 0; n--){
        std::cin >> a >> b >> c;
        height = c % a;
        if (height == 0){
            height = a;
            width = (c/a);
        }
        else {
        width = (c / a) + 1;
        }
        std::cout << height * 100 + width << "\n";
    }
    return 0;
}