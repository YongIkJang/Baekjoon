#include <iostream>
#include <string>
int main(){
    std::string a,b,c;
    std::cin >> a;
    std::cin >> b;
    std::cin >> c;
    int d,e,f;
    d = std::stoi(a);
    e = std::stoi(b);
    f = std::stoi(c);

    std::cout << d + e -f << std::endl;

    std::string result = a + b;
    int result2 = std::stoi(result);
    int result3 = std::stoi(c);
    std::cout << result2 - result3 << std::endl;
    return 0;
}