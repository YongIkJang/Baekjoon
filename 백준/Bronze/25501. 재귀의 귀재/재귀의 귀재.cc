
#include <iostream>
#include <string>

int num = 0;

int recursion(const std::string& s, int l, int r) {
    num++;

    if (l >= r) return 1;
    else if (s[l] != s[r]) return 0;
    else return recursion(s, l + 1, r - 1);
}

int isPalindrome(const std::string& s) {
    return recursion(s, 0, s.length() - 1);
}

int main() {
    int n;
    std::cin >> n;

    while (n--) {
        std::string tmp;
        std::cin >> tmp;
        int result = isPalindrome(tmp);

        std::cout << result << " " << num << '\n';
        num = 0;
    }

    return 0;
}
