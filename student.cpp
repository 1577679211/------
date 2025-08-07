#include "student.h"

Student::Student(const std::string& uname) : User(uname) {}

std::string Student::getRole() const {
    return "student";
}
