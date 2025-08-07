#include "librarian.h"

Librarian::Librarian(const std::string& uname) : User(uname) {}

std::string Librarian::getRole() const {
    return "librarian";
}
