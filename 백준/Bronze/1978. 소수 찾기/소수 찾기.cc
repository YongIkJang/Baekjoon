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
/*
배열이 필요한지 한번 더 고민해보자

#include <iostream>
using namespace std;

int main() {
    int n, count = 0;
    cin >> n;

    while (n--) {
        int x;
        cin >> x;

        if (x < 2) continue;

        bool prime = true;

        for (int j = 2; j <= x / j; j++) {
            if (x % j == 0) {
                prime = false;
                break;
            }
        }

        if (prime) count++;
    }

    cout << count << '\n';
    return 0;
}
    
*/