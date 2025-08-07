#ifndef ADMIN_FLOW_H
#define ADMIN_FLOW_H
#include <string>
bool loginAdmin(const std::string& id, const std::string& pwd);
bool registerAdmin(const std::string& id, const std::string& pwd);
#endif
