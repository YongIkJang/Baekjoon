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

// 이런식으로 풀어도 되지만 수학적으로 생각하는게 도움이 된다. 

/*
호수를 볼 경우 1 ~6이 반복이 되고 있다.
이를 해결하기 위해 0~5까지 반복을 만들고 이후에 1을 더하는 방식을 쓰는게 더 효율적이다.

#include <iostream>

int main() {
    int n, a, b, c;
    std::cin >> n;

    while (n--) {
        std::cin >> a >> b >> c;

        int height = (c - 1) % a + 1;
        int width = (c - 1) / a + 1;

        std::cout << height * 100 + width << '\n';
    }

    return 0;
}
    
*/