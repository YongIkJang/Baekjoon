#include <iostream>
#include <string>

int main(){
    int num[26];
    std::string st;
    std::cin >> st;

    for (int i=0; i < 26; i++){
        num[i] = -1;
    }
    for (int x =0; x < st.size(); x++){
        int result = st[x] - 'a';
        if (num[result] == -1){
        num[result] = x;
        }
    }
    for (int i=0; i < 26; i++){
        std::cout << num[i] <<" ";
    }

}