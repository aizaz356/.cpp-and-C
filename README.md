# C & C++ Practice Repository

A personal collection of C and C++ practice programs and *C++ Tutor* walkthrough exercises. The code was written while learning the language, so every file is a small, heavily commented experiment covering one core topic: variables, conditionals, loops, functions, pointers, references, arrays, and structs.

Each source file contains one or more demo functions. The `main()` function usually has the calls **commented out** — uncomment the demo you want to run and rebuild.

---

## Repository Structure

```
cpp-and-C-master/
├── Helloworld.c          # First C program: printf
├── HelloWorld.cpp        # Same output using printf + std::cout
├── basics.cpp            # Data types, limits, ASCII / char behaviour
├── conditionals.cpp      # if/else, booleans, short-circuiting, ternary, loops
├── pointers.cpp          # Address-of, dereferencing, pointer arithmetic, NULL
├── refnvalue.cpp         # Pass-by-value vs pass-by-reference, arrays as args
├── structures.cpp        # 1D/2D arrays and basic structs
├── struct_arrays.cpp     # Arrays of structs and struct pointers (-> operator)
├── proto.cpp             # Function prototypes
├── test.cpp              # Minimal skeleton used for syntax experiments
├── output/               # Compiled binaries from the programs above
└── C++ -tutor-problems/
    ├── tutor-problem-pointers-01.cpp    # Pointer basics walkthrough
    ├── tutor-problem-pointers-02.cpp    # Pointer arithmetic on arrays
    ├── tutor-problem-refnvalue-03.cpp   # Arrays passed to functions
    └── output/                          # Compiled binaries
```

---

## Topics Covered

| Topic | File(s) | What it demonstrates |
|---|---|---|
| Hello World | `Helloworld.c`, `HelloWorld.cpp` | `printf` vs `std::cout`, `using namespace std` |
| Variables & types | `basics.cpp` | `int`, `long`, `float`, `double` limits, overflow, `char`/ASCII |
| Control flow | `conditionals.cpp` | `if`/`else`, truthiness, `&&`/`\|\|`/`!`, short-circuit evaluation, `?:`, `while`, `for` |
| Functions | `proto.cpp` | Function prototypes and definition order |
| Pointers | `pointers.cpp` | `&`, `*`, dereferencing, pointer arithmetic, `NULL`/`nullptr` |
| References | `refnvalue.cpp` | Pass-by-value vs pass-by-reference (`int &v`) |
| Arrays | `structures.cpp`, `refnvalue.cpp` | 1D/2D arrays, uninitialised (garbage) values, arrays as function arguments |
| Structs | `structures.cpp`, `struct_arrays.cpp` | `struct` definitions, objects, arrays of structs, `(*p).member` vs `p->member` |
| Tutor problems | `C++ -tutor-problems/` | Step-by-step versions of the pointer and array examples |

---

## Requirements

- A C compiler: `gcc`
- A C++ compiler: `g++` (C++11 or later recommended)
- Any OS (the code is portable; it was written on Linux)

## Building & Running

Compile and run any single file:

```bash
# C program
gcc Helloworld.c -o output/Helloworld && ./output/Helloworld

# C++ program
g++ basics.cpp -o output/basics && ./output/basics
```

With extra warnings (recommended while learning):

```bash
g++ -Wall -Wextra -std=c++17 pointers.cpp -o output/pointers
```

To try a specific demo, open the file, uncomment the desired call inside `main()`, then rebuild.

---

## Notes

- Many demo functions are intentionally left unused; the compiler may warn about unused functions.
- `basics.cpp`'s `variables_test()` returns `int` but `char_test()` does not — a deliberate example of a missing return value.
- `proto.cpp` is a teaching snippet about prototypes and currently contains duplicate `main()` / function definitions, so it will **not** compile as-is. Keep only one copy when experimenting.
- `structures.cpp` prints uninitialised array elements on purpose, to show that local arrays contain garbage values.
- Compiled binaries are committed under `output/` folders; they are build artefacts and can safely be ignored or deleted.
- Comments are written in a mix of formal notes and personal reminders from the learning process.

---

## License

No license is specified. This is personal study code — use it freely for learning.
