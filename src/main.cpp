#include <iostream>

int main() {
    std::string line;
    do {
        system("clear");
        line.clear();
        std::cout.flush();
        std::cin>>line;
    } while (line != ":qw!");
    
    return 0;
}
