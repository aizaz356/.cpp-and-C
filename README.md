# C and C++ Practice Repository

A collection of beginner-level **C and C++ programs** created for learning, practicing, and understanding core programming concepts.

## 📚 Topics Covered

The repository includes examples and practice programs on:

- **Hello World:** Basic program structure and output in C and C++.
- **Variables and Data Types:** Basic variables, integer and floating-point types, and character values.
- **Conditional Statements:** `if-else`, Boolean values, logical operators, short-circuit evaluation, and conditional expressions.
- **Arrays:** One-dimensional and two-dimensional arrays.
- **Structures:** Creating structures, storing student information, and working with arrays of structures.
- **Pointers:** Addresses, pointer declaration, dereferencing, pointer arithmetic, and null pointers.
- **References and Functions:** Pass-by-value, pass-by-reference, and passing arrays to functions.
- **C++ Tutor Problems:** Additional exercises focused on pointers, arrays, and references.

## 🗂️ Repository Structure

```
cpp-and-C/
│
├── HelloWorld.cpp
├── Helloworld.c
├── basics.cpp
├── conditionals.cpp
├── pointers.cpp
├── refnvalue.cpp
├── structures.cpp
├── struct_arrays.cpp
├── test.cpp
├── proto.cpp
│
├── C++ -tutor-problems/
│   ├── tutor-problem-pointers-01.cpp
│   ├── tutor-problem-pointers-02.cpp
│   └── tutor-problem-refnvalue-03.cpp
│
└── output/
```

*The repository may also contain compiled output files.*

## ⚙️ Requirements

- A C/C++ compiler such as **GCC** or **G++**
- A code editor or IDE, such as **Visual Studio Code**
- A terminal to compile and run programs

On Ubuntu, you can install the compiler tools with:

```
sudo apt update
sudo apt install build-essential
```

## 🚀 How to Run

Clone the repository:

```
git clone https://github.com/YOUR-USERNAME/cpp-and-C.git
cd cpp-and-C
```

Compile and run a C++ program:

```
g++ HelloWorld.cpp -o hello
./hello
```

Compile and run a C program:

```
gcc Helloworld.c -o hello-c
./hello-c
```

You can compile another source file in the same way. For example:

```
g++ pointers.cpp -o pointers
./pointers
```

> **Note:** Compile and run source files individually. Several files contain their own `main()` function, so compiling all `.cpp` files into one executable will cause a multiple-definition error. Some examples have their function calls commented out for practice; uncomment the relevant call in `main()` to run that example.

## 🎯 Purpose

This repository is a personal learning collection for strengthening programming fundamentals through small examples and hands-on practice in C and C++.

## 🤝 Contributions

Suggestions, corrections, and improvements are welcome. Feel free to open an issue or submit a pull request.

---
