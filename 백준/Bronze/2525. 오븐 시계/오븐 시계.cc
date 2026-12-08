#include <iostream>

int main() {
    int hour, time, gap;

    std::cin >> hour >> time;
    std::cin >> gap;

    hour += (time + gap) / 60;
    time = (time + gap) % 60;
    hour = hour % 24;

    std::cout << hour << " " << time << std::endl;

    return 0;
}