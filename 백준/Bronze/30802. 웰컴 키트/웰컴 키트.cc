#include <iostream>

int main(){

    int n;
    std::cin >> n;
    
    int s, m, l, xl, xxl, xxxl;
    std::cin >> s >> m >> l >> xl>> xxl >> xxxl;

    int t,p;
    std::cin >> t >> p;


    int count = 0;
    count += ((s + t - 1) / t);
    count += ((m + t - 1) / t);
    count += ((l + t - 1) / t);
    count += ((xl + t - 1) / t);
    count += ((xxl + t - 1) / t);
    count += ((xxxl + t - 1) / t);
    
    std::cout << count << "\n";
    std::cout << n / p << " " << n % p << "\n";
    return 0;
}