// TODO: implement word counter in modern C++
#include <iostream>

int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cerr << "Usage: " << argv[0] << " <file>\n";
        return 1;
    }
    std::cout << "Counting words in: " << argv[1] << "\n";
    return 0;
}
