#include <iostream>
#include <cstring>

int main(){
    int N;
    std::string name;
    int number;
    int list[4] = {0};
    bool pos = false;
    std::cin >> N;

    while(N--){
    std::cin >> name;
    std::cin >> number;

    if (name == "BANANA") {
        list[0] += number;
    }
    else if (name == "PLUM") {
        list[1] += number;
    }
    else if (name == "STRAWBERRY") {
        list[2] += number;
    }
    else if (name == "LIME") {
        list[3] += number;
    }
    }
    
    for (int i : list){
        if (i == 5){
            pos = true;
        }

    }
    if (pos){
        std::cout << "YES" << "\n";
    }
    else{
        std::cout << "NO" << "\n";
    }
    return 0;
}