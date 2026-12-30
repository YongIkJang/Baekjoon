#include <iostream>
#include <string>

int main(){

    int n;
    std::cin >> n;
    std::string tmp;
    std::string result;


    while(n--){
        int result_num = 0;
        int seq = 0;
        std::cin >> tmp;

        for (char i : tmp){
        if (i == 'O' && !seq){
            result_num++;
            seq++;
        }
        else if (i == 'O' && seq){
            result_num += seq++ + 1;
        }
        else{
            seq = 0;
        }
    }
    std::cout << result_num<< "\n";

    }


    return 0;
}