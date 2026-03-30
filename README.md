# Student Course Management System

## Description

This is a C++ console application developed to manage students and their enrolled courses. The project applies core concepts from Object-Oriented Programming (OOP) and utilizes the Standard Template Library (STL) for efficient data management.

## Installation and Execution

1. **Prerequisites:** A C++ compiler supporting C++11 or later (e.g., GCC, Clang, or MSVC).
2. **Compilation:** Open your terminal in the project directory and run:
   `g++ -o course_management main.cpp`
3. **Running the Application:**
   - On Windows: `course_management.exe`
   - On Mac/Linux: `./course_management`

## Usage

Upon running the application, a menu-driven interface will appear. Enter the number corresponding to the action you wish to perform:

1. Add a new student (Requires unique ID, Name, and GPA between 0.0-4.0).
2. Remove a student by ID.
3. Search for a specific student.
4. View all registered students.
5. Enroll a student in a new course (Duplicates are automatically prevented).
6. View courses for a specific student.
7. Sort all students by their GPA.
8. Exit the application.

## Technologies Used

- C++ (Basic syntax, OOP principles)
- Standard Template Library (STL Containers: `vector`, `set`)
- STL Algorithms (`sort`, `find_if`, `remove_if`)
