# Student Record Management System in C

## 📌 Project Overview

The Student Record Management System is a menu-driven application developed using the C programming language. It helps manage student information efficiently using **Singly Linked Lists** and **File Handling**.

The application allows users to add, delete, display, modify, and sort student records.

## 🚀 Features

- **Add Student:** Add new student records with automatically assigned roll numbers.
- **Delete Student:** Delete student records using roll numbers.
- **Display Records:** View all student details.
- **Modify Records:** Update student names and percentages.
- **Search Records:** Search students by roll number, name, or percentage.
- **Sort Records:** Sort student records by name or percentage.
- **Save Records:** Store student information in a file (`student.dat`).

## 🛠️ Technologies Used

- Programming Language: C
- Data Structure: Singly Linked List
- Memory Management: Dynamic Memory Allocation (`malloc`, `free`)
- File Handling: `fopen()`, `fprintf()`, `fclose()`
- String Handling: `strcmp()`, `strcpy()`

## 📂 Project Structure

```text
Student-Record-Management/
│
├── main.c
├── student_add.c
├── student_delete.c
├── student_show.c
├── student_modify.c
├── student_sort.c
├── student_save.c
├── student_record.h
└── README.md
```

*Note: Adjust filenames according to your actual source files.*

## ▶️ How to Compile and Run

Compile the source files using GCC:

```bash
gcc *.c -o student_record
```

Run the program:

```bash
./student_record
```

On Windows:

```bash
student_record.exe
```

## 💻 Menu Options

| Option | Operation |
|---|---|
| A | Add Student |
| D | Delete Student |
| S | Show Records |
| M | Modify Records |
| V | Save Records |
| T | Sort Records |
| E | Exit |

## 🎯 Learning Outcomes

- Understanding Singly Linked Lists.
- Implementing Dynamic Memory Allocation.
- Working with Structures and Pointers.
- Performing Searching and Sorting Operations.
- Understanding File Handling in C.
- Developing menu-driven applications.

## 👨‍💻 Author

**Ganesh Bonumahanthi**

ECE Graduate | Aspiring Embedded Software Engineer

**Skills:** C, C++, Embedded C, Data Structures, Linux System Programming

---

⭐ If you find this project useful, feel free to explore the source code!
