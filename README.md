# CPP-Programming

## Overview
A topic-wise collection of **76 C++ source files** organized across **11 active topic modules** (with 3 additional placeholder module folders for future topics), covering C++ fundamentals, classes and objects, `this` pointer, `static` members, constructors and destructors, inheritance, virtual dispatch and polymorphism, pure virtual abstraction, encapsulation and access specifiers, operator overloading (`friend` binary `+`/`-`), function overloading, function/class templates, and dynamic arrays (`new` / `delete[]`). Each file is self-contained and organized progressively for clarity and hands-on reference.

## Repository Structure
```text
CPP-Programming/
├── 01-Basic-Programs/
├── 02-Classes-and-Objects/
├── 03-Constructors-and-Destructors/
├── 04-Inheritance/
├── 05-Polymorphism/
├── 06-Abstraction/
├── 07-Encapsulation/
├── 08-Operator-Overloading/
├── 09-Function-Overloading/
├── 10-Templates/
├── 11-Exception-Handling/
├── 12-STL/
├── 13-File-Handling/
├── 14-Arrays-and-Dynamic-Memory/
├── .gitignore
└── README.md
```

### Topics Covered
| Module | Files | Focus Areas |
| :--- | :---: | :--- |
| `01-Basic-Programs/` | 10 | `std::cout`/`std::cin`, `EXIT_SUCCESS`, procedural functions, `struct` grouping, `int`/`float`/`double` addition |
| `02-Classes-and-Objects/` | 16 | Class sizes, object member access, `this->` pointer, `static` data/methods, dynamic objects (`new`), scope resolution (`::`) |
| `03-Constructors-and-Destructors/` | 12 | Default, parameterized, and copy constructors; destructors; RAII dynamic array classes; `new` vs `delete` lifecycle |
| `04-Inheritance/` | 6 | Single-level, multi-level, and multiple inheritance; class sizes; constructor/destructor execution order |
| `05-Polymorphism/` | 6 | Upcasting, early vs. late binding (`virtual`), vptr/vtable sizing, and intentional `Base*` dispatch error demo |
| `06-Abstraction/` | 2 | Pure virtual functions (`= 0`), concrete subclass implementation, and intentional abstract instantiation error demo |
| `07-Encapsulation/` | 5 | Default `private` access, `#pragma pack(1)` alignment contrast (`12` vs `9` bytes), `public`/`private` access specifier demos |
| `08-Operator-Overloading/` | 2 | `friend` binary `+` and `-` operator overloading and intentional unoverloaded operator error demo |
| `09-Function-Overloading/` | 1 | Compile-time overloading of `Addition()` for `int`, `float`, and `double` |
| `10-Templates/` | 10 | Generic function and class templates, explicit `<T>` instantiation, out-of-line `<T>::` syntax, and intentional template syntax error demos |
| `11-Exception-Handling/` | 0 | Placeholder module (no files added yet) |
| `12-STL/` | 0 | Placeholder module (no files added yet) |
| `13-File-Handling/` | 0 | Placeholder module (no files added yet) |
| `14-Arrays-and-Dynamic-Memory/` | 6 | Stack arrays, `new[]` / `delete[]`, scalar `delete` contrast, array summation, and average calculation |

## Highlights
- **PascalCase Filenames**: Every `.cpp` file uses descriptive `PascalCase` naming reflecting its exact behavior.
- **In-File Header Blocks**: Each file documents file name, description, author, inputs, expected output, algorithm, and time/space complexity.
- **Binding, Packing & Lifecycle Comparisons**: Side-by-side demonstrations of non-virtual early binding (`8`/`12` bytes) vs. `virtual` late binding (`16`/`20` bytes with `#pragma pack(1)`), default padding (`12` bytes) vs. `#pragma pack(1)` (`9` bytes), and missing `delete` vs. proper `delete` / `delete[]` cleanup.
- **Intentional Compile-Time Error Examples**: Includes 8 `*Error.cpp` files explicitly documenting C++ rules around `private` access, abstract classes, `Base*` static type checking, unoverloaded operators, and template argument requirements.

## Technologies & Prerequisites
- **Compiler**: Clang / `g++` (verified with Apple Clang `21.0.0` on `arm64-apple-darwin27.0.0`) or GCC `g++`
- **Standard Library**: Standard C++ `<iostream>`

## Usage

### Clone
```bash
git clone https://github.com/Aditya-5560/CPP-Programming.git
cd CPP-Programming
```

### Compile and Run Any Standalone Program
```bash
g++ 01-Basic-Programs/HelloWorld.cpp -o hello
./hello
```

### Compile and Run OOP / Polymorphism / Template Examples
```bash
g++ 05-Polymorphism/LateBindingVirtualFunction.cpp -o late_binding
./late_binding

g++ 10-Templates/OutOfLineClassTemplateWithDelete.cpp -o template_demo
./template_demo
```

## Sample Outputs

**`01-Basic-Programs/HelloWorld.cpp`**
```text
Jay Ganesh...
```

**`02-Classes-and-Objects/ArithmeticClassAddAndSubtract.cpp`**
```text
Addition is : 31
Substraction is : 11
```

**`03-Constructors-and-Destructors/CopyConstructorDemo.cpp`**
```text
Inside Default constructor
Inside Parametrised constructor
Inside Copy constructor
Inside destructor
Inside destructor
Inside destructor
```

**`04-Inheritance/MultiLevelInheritance.cpp`**
```text
Inside Base constructor
Inside Derived constructor
Inside DerivedX constructor
Inside Base fun
Inside Base gun
Inside Derived sun
Inside DerivedX run
Inside DerivedX destructor
Inside Derived destructor
Inside Base destructor
```

**`05-Polymorphism/EarlyBindingNonVirtualFunction.cpp` vs `05-Polymorphism/LateBindingVirtualFunction.cpp`**
```text
EarlyBindingNonVirtualFunction.cpp:
8
12
Inside fun of Base

LateBindingVirtualFunction.cpp:
16
20
Inside fun of Derived
```

**`07-Encapsulation/ClassDefaultPrivateSize.cpp` vs `07-Encapsulation/ClassPackedMemberSize.cpp`**
```text
ClassDefaultPrivateSize.cpp: 12
ClassPackedMemberSize.cpp:   9
```

**`08-Operator-Overloading/FriendBinaryOperatorOverloading.cpp`**
```text
21
41
-1
-1
```

**`10-Templates/GenericAdditionFunctionTemplate.cpp`**
```text
21
21.8
21.8
```

## Key Concepts Covered
- **C++ Basics & Modular Functions**: `std::cin` / `std::cout`, `EXIT_SUCCESS`, procedural helper functions, `struct` aggregation, operator overloading (`friend` `+`/`-`), and function overloading.
- **OOP Foundations**: Classes, objects, access specifiers (`public`, `private`), implicit `this->` pointer, `static` members/methods, and scope resolution (`::`).
- **Lifecycle & Heap Management**: Default, parameterized, and copy constructors; destructors; RAII dynamic array wrappers; `new`/`delete` vs `new[]`/`delete[]`.
- **Inheritance & Polymorphism**: Single-level, multi-level, and multiple inheritance constructor/destructor order; upcasting; `virtual` functions, vptr overhead, and pure virtual (`= 0`) abstract classes.
- **Generic Programming**: Function templates and class templates with explicit `<T>` instantiation and out-of-line `ClassName<T>::` definitions.

## Verification & Notes
- **Compilation Check (`Apple clang 21.0.0`)**: Out of **76 `.cpp` files**, **68 programs** compiled cleanly with **0 warnings**; **8 intentional negative examples** failed compilation by design:
  - `05-Polymorphism/BasePointerDerivedMethodError.cpp`
  - `06-Abstraction/AbstractClassInstantiationError.cpp`
  - `07-Encapsulation/ImplicitPrivateMemberAccessError.cpp`
  - `07-Encapsulation/PrivateAccessSpecifierError.cpp`
  - `08-Operator-Overloading/MissingOperatorOverloadError.cpp`
  - `10-Templates/ClassTemplateMissingArgumentsError.cpp`
  - `10-Templates/DynamicClassTemplateMissingArgsError.cpp`
  - `10-Templates/OutOfLineTemplateMissingTypeParamError.cpp`

## Author
- **Name**: Aditya Salunkhe
- **GitHub**: [Aditya-5560](https://github.com/Aditya-5560)
- **Email**: salunkheaditya5580@gmail.com

## Acknowledgements
- Guidance and classroom foundation from **Marvellous Infosystems** (Piyush Khairnar).
