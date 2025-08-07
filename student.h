#include "user_base.h"
#ifndef STUDENT_H
#define STUDENT_H

#include "user.h"

class Student : public User {
public:
    Student(const std::string& uname);
    std::string getRole() const override;
};

#endif
