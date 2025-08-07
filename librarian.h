#ifndef LIBRARIAN_H
#define LIBRARIAN_H

#include "user_base.h"  // 正确基类头文件
// #include "user.h" ← 这行应删除，因为你已经使用 user_base.h 替代原 user.h

class Librarian : public User {
public:
    Librarian(const std::string& uname);
    std::string getRole() const override;
};

#endif
