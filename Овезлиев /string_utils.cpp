#include "string_utils.h"
#include <iostream>
#include <sstream>

int countWords(const std::string& text) {
    std::istringstream iss(text);
    std::string word;
    int count = 0;
    while (iss >> word) {
        ++count;
    }
    return count;
}

int main() {
    std::string text = "Nakama vsegda ryadom, dazhe esli more shumeet.";
    std::cout << "Words: " << countWords(text) << "\n";
    return 0;
}
