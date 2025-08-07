# Library Management System

## 📦 Project Overview
This is a C++-based Library Management System that supports dual user roles: librarians and students. The system allows book registration, borrowing, returning, searching, and fine tracking. It also supports embedded application icons.

---

## ✅ Features

### 👤 User Roles
- Librarian and Student login options with separated menu interfaces.

### 📚 Book Functions
- Register books (Librarian)
- Borrow books (Student)
- Return books (Student)
- Search books with fuzzy matching (Student)

### 🗂️ Record Management (Librarian)
- View borrow records
- View return records
- View fine records

---

## 📁 Project Structure

```
LibraryManagementSystem/
│
├── main.cpp
├── book.cpp / book.h
├── borrow.cpp / borrow.h
├── return.cpp / return.h
├── fine.cpp / fine.h
├── user.cpp / user.h
├── librarian.cpp / librarian.h
├── student.cpp / student.h
├── menu.cpp / menu.h
├── utils.cpp / utils.h
├── search_book.cpp
├── appicon.rc / appicon.res / favicon.ico
│
├── books.csv         📄 Book database
├── borrow.csv        📄 Borrow records
├── return.csv        📄 Return records
├── fines.csv         📄 Fine records
│
└── README.txt        📘 Project documentation
```

---

## ⚙️ Compilation Instructions

Use **MinGW-w64** to compile with static linking so the `.exe` runs on other Windows systems without additional DLLs.

### ✅ Recommended Compilation Command

```
g++ main.cpp book.cpp borrow.cpp return.cpp fine.cpp user.cpp librarian.cpp student.cpp menu.cpp utils.cpp search_book.cpp appicon.res -static-libstdc++ -static-libgcc -o library_system.exe
```

(To compile the icon, first run: `windres appicon.rc -O coff -o appicon.res`)

---

## 📌 Usage

Run `library_system.exe` and:

- Enter your role (librarian or student) to access the appropriate menu
- Follow the on-screen instructions
- All records are stored in local `.csv` files

---

## 🙋 FAQ

- **Q: Icon does not appear?**  
  Make sure `favicon.ico` is present and correctly referenced in `appicon.rc`.

- **Q: Program won't run on other computers?**  
  Use `-static-libstdc++ -static-libgcc` to avoid DLL dependency.

---

(c) 2025 Library Management System