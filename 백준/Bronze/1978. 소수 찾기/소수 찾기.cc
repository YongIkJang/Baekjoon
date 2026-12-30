#include <iostream>

int main(){
    int n;
    std::cin >> n;
    int list[n];
    int global_count = 0;
    int local_count = 0;
    while (n--){
        std::cin >> list[n];
    }
    for(int i : list){
        for (int j = 1; j < i; j++){
            if (i % j == 0){
            local_count += 1;
            }
        }
        if (local_count == 1){
            global_count += 1;
            local_count = 0;
        }
        local_count = 0;
    }
    

    std::cout << global_count << "\n";
    return 0;
}