#ifndef USER_BASE_H
#define USER_BASE_H

#include <string>
using namespace std;

class User {
protected:
    string username;
public:
    User(const string& uname) : username(uname) {}
    virtual string getRole() const = 0;
    virtual ~User() {}
};

#endif