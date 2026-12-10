#include <iostream>
#include <string>

int main(){
    int t;
    int num;
    std::string st;

    std::cin >> t;
    for (int i = 0; i < t; i++){
        std::cin >> num >> st;
        for (int x = 0; x < st.size(); x++){
            for (int y = 0; y< num; y++){
            std::cout << st[x];
            }
        }
        std::cout << std::endl;
    }

    return 0;
}