# Custom String Class in C++

A mini project that implements its own `String` class in C++ using a dynamically allocated character array. It does not use `std::string` or the standard `<cstring>` functions; every operation is written by hand with loops.

## Features

**Constructors and memory management**

- Default constructor
- Parameterized constructor `String(const char *)`
- Copy constructor (deep copy)
- Destructor that frees the allocated memory

**Overloaded operators**

| Operator | Purpose |
| --- | --- |
| `=` | Assignment (deep copy) |
| `+` | Join two strings |
| `[]` | Access a character by position |
| `<<` | Print a string with `cout` |
| `>>` | Read a word with `cin` |
| `==` `!=` `<` `>` `<=` `>=` | Compare two strings |

**Friend string functions**

| Function | What it does |
| --- | --- |
| `strcpy(s2, s1)` | Copies `s1` into `s2` |
| `strncpy(s2, s1, n)` | Copies the first `n` characters of `s1` into `s2` |
| `strcmp(s2, s1)` | Compares two strings: 0 if equal, negative if `s2` is smaller, positive if bigger |
| `strncmp(s2, s1, n)` | Compares only the first `n` characters |
| `strcat(s2, s1)` | Adds `s1` at the end of `s2` |
| `strncat(s2, s1, n)` | Adds the first `n` characters of `s1` at the end of `s2` |
| `strrev(s1)` | Reverses the string |
| `strupr(s1)` | Converts to upper case |
| `strlwr(s1)` | Converts to lower case |
| `strchr(s1, ch)` | Position of the first `ch`, or -1 if not found |
| `strrchr(s1, ch)` | Position of the last `ch`, or -1 if not found |
| `strstr(s1, sub)` | Position where `sub` starts in `s1`, or -1 if not found |
| `strlen(s1)` | Number of characters |

Positions are counted from 0.

## Project structure

```
.
├── String.h            # class declaration
├── String.cpp          # definitions of all functions
├── main.cpp            # test program that demonstrates everything
├── Makefile            # build rules
├── sample_output.txt   # output of one run of the test program
└── README.md
```

## How to build and run

You need `g++` and `make`.

```bash
make              # compile the project
./string_test     # run the test program
make run          # compile and run in one step
make clean        # delete the compiled files
```

The program asks for one word (`Enter a word:`) to demonstrate the `>>` operator.

To build without make:

```bash
g++ main.cpp String.cpp -o string_test
```

## How the Makefile works

Each `.cpp` file is compiled into its own object file (`.o`), and the object files are then linked into the final program:

```
main.cpp   --->  main.o    \
                            >--->  string_test
String.cpp --->  String.o  /
```

`make` checks which files have changed and recompiles only those. For example, after editing `main.cpp`, only `main.o` is rebuilt and `String.o` is reused.

## Example

```cpp
#include "String.h"

int main() {
    String s1("Hello");
    String s2(" World");

    String s3 = s1 + s2;          // Hello World
    cout << s3 << endl;

    strupr(s3);                   // HELLO WORLD
    cout << s3 << endl;

    cout << strlen(s3) << endl;   // 11
    return 0;
}
```

## Sample output

```
s1 = 
s2 = Hello
s3 = Hello
s4 = Hello
s2 + s5 = Hello World
s6[0] = H
s4 = Jello, s2 = Hello
Enter a word: You entered: Akash
a == b : 0
a != b : 1
a < b  : 1
a > b  : 0
a <= b : 1
a >= b : 0
strcpy  : Programming
strncpy : Prog
strcmp  : -1
strncmp : 0
strcat  : Prog World
strncat : Prog WorldPro
strrev  : orPdlroW gorP
strupr  : ORPDLROW GORP
strlwr  : orpdlrow gorp
strchr  : 3
strrchr : 10
strstr  : 3
strlen  : 11
```

The comparison results print as `1` (true) or `0` (false).

## Concepts used

- Classes and objects
- Dynamic memory allocation with `new[]` and `delete[]`
- Deep copy in the copy constructor and assignment operator
- Operator overloading
- Friend functions
- Splitting code into header and source files
- Building a multi-file project with a Makefile

## Known limitations

- The `[]` operator does not check whether the position is inside the string.
- The `>>` operator reads one word of up to 999 characters.
- Copying a string into itself with `strcpy(s, s)` or `strncpy(s, s, n)` is not supported.

## Author

Akash Mishra
