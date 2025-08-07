#include "search_book.h"
#include <fstream>
#include <string>

bool searchBook(const std::string& filename, const std::string& keyword) {
    std::ifstream file(filename);
    if (!file.is_open()) return false;
    std::string line;
    bool found = false;
    while (std::getline(file, line)) {
        if (line.find(keyword) != std::string::npos) {
            found = true;
            break;
        }
    }
    file.close();
    return found;
}
