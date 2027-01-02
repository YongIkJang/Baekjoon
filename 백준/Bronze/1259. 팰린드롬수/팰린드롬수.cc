#include <iostream>

/*이런식으로 값 자체를 reverse해서 비교하는 방식도 존재
reverse = reverse * 10 + n % 10;
n /= 10;
*/
int main(){
    int count = 0;
    int tmp;
    int list[5] = {0};
    int position = 1;

    while(true){
    count = 0;
    position = 1;

    std::cin >> position;
    if (position == 0){
        break;
    }

    bool pos = true;
    tmp = position;
    while(tmp){
        list[count] = tmp % 10;
        tmp /= 10;
        count++;
    } // 자리수에 맞추기
    for (int tmp2 = 0; tmp2 < (count / 2); tmp2++){
        if (list[tmp2] != list[count - 1 - tmp2]){
            pos = false;
            break;
        }
        }

    if (pos){
    std::cout << "yes"<< "\n";
    }
    else{
    std::cout << "no"<< "\n";

    }
    }
    return 0;
}