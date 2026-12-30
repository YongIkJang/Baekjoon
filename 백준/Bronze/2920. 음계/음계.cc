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