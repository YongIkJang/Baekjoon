    #include <iostream>

    int main() {
        int hour, time;
        std::cin >> hour >> time;

        if (time - 45 >= 0){
            time -= 45;
        }
        else{
            if (hour - 1 >= 0){
            hour -= 1;
            time = 60 - (45 - time);
            }
            else {
                hour = 23;
                time = 60 - (45 - time);
            }
        }

        std::cout << hour <<" " <<  time << std::endl;
        return 0;
    }