#ifndef BORROW_H
#define BORROW_H

#include <string>

void borrowBook(const std::string& borrowFile);  // 学生调用
void viewBorrowRecords();                        // 管理员调用

#endif
