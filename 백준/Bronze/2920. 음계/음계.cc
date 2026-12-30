#include <iostream>
#include <vector>
int main(){
    int a;
    int b;
    int n = 8;
    bool pos1 = false;
    bool pos2 = false;
    
    while (n--){
        
        if (n!= 7){
            std::cin >> b;
            if (a - b == - 1){
                pos1 = true;
                a = b;
            }
            else if (a - b == 1){
                pos2 = true;
                a = b;
            }
            else{
                pos1 = true;
                pos2 = true;

            }
        }
        else{
            std::cin >> a;
        }
    }
    if (pos1 && pos2){
        std::cout << "mixed" << "\n";
    }
    else if (pos1) {
        std::cout << "ascending" << "\n";
    }
    else {
        std::cout << "descending" << "\n";
    }
}

/*
숫자 하나하나에 집중하지 말고 방향 관점에서도 생각해보기(대소만으로도 충분히 해결 가능)
#include <iostream>

int main() {
    int a, b;
    std::cin >> a;

    bool asc = true;
    bool desc = true;

    for (int i = 1; i < 8; i++) {
        std::cin >> b;

        if (a < b) desc = false;
        else if (a > b) asc = false;

        a = b;
    }

    if (asc) std::cout << "ascending";
    else if (desc) std::cout << "descending";
    else std::cout << "mixed";

    return 0;
}
*/