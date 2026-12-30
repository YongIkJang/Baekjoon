#include <iostream>
#include <vector>
int main(){
    int n,m;
    std::cin >> n >> m;
    std::vector<int> card(n);
    for (int i = 0; i < n; i++){
        std::cin >> card[i];
    }    
    int a = 0;
    int b = 1;
    int c = 2;

    int max = 0;
    for (a = 0; a < b ;a++){
        for (b = a + 1; b < c ;b++){
            for (c = b + 1; c < n ;c++){
                if ((card[a] + card[b] + card[c]) > max && (card[a] + card[b] + card[c]) <= m){
                    max = card[a] + card[b] +card[c];
                }
            }
        } 
    }
    std::cout << max <<"\n";
    return 0;
}