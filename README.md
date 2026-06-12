# Little C++ Calculator (Calculus)

A simple yet functional command-line calculator application written in modern C++. This project demonstrates core C++ concepts including struct-based design, input validation, and error handling with a user-friendly French interface.

**Description**: A small calculator written in C++ (*Petite calculatrice codée en C++*)

## 🎯 Features

- **Four Basic Operations**: Addition, subtraction, multiplication, and division
- **Input Validation**: Robust error handling for invalid user inputs
- **User-Friendly Interface**: Clear prompts and error messages (French interface)
- **Modern C++**: Built with C++26 standard
- **Type Safety**: Struct-based calculator design with const methods
- **Stream Management**: Professional handling of input/output streams

## 📋 Prerequisites

- **C++ Compiler**: GCC, Clang, or MSVC with C++26 support
- **CMake**: Version 3.2 or higher
- **Operating System**: Windows, macOS, or Linux

## 🚀 Installation & Build

### 1. Clone the Repository

```bash
git clone https://github.com/DevOps255/Little_cpp_calculator.git
cd Little_cpp_calculator
```

### 2. Create Build Directory

```bash
mkdir build
cd build
```

### 3. Build with CMake

```bash
# Configure the project
cmake ..

# Build the executable
cmake --build .
```

#### Alternative: Build on Windows (Visual Studio)

```bash
cmake .. -G "Visual Studio 17 2022"
cmake --build . --config Release
```

#### Alternative: Build on macOS/Linux

```bash
cmake ..
make
```

## 📦 Project Structure

```
.
├── CMakeLists.txt       # CMake build configuration
├── main.cpp             # Main calculator implementation
├── .idea/               # IDE configuration files
└── README.md            # This file
```

## 🏃 Running the Application

### After Building

```bash
# On Windows
.\build\Debug\untitled.exe
# or
.\build\Release\untitled.exe

# On macOS/Linux
./build/untitled
```

### Direct Execution

```bash
cd build
./untitled  # Linux/macOS
untitled.exe  # Windows
```

## 💻 Usage Guide

### Interactive Session Example

```
====================================================================================
 Bienvenue sur votre calculatrice Calculus:
====================================================================================
vous avez les 4 opérations de bases: Addition-Soustraction-Multiplication-Division

Juste tapez votre premier nombre/chiffre (Vous ne devez saisir que deux désolé !!!!):
```

### Step-by-Step Instructions

1. **Enter First Number**: Input an integer value
   ```
   Input: 10
   ```

2. **Choose Operation**: Select from 1-4
   ```
   1- Addition (+)
   2- Soustraction (-)
   4- Multiplication (*)
   4- Division (/)
   Input: 1
   ```

3. **Enter Second Number**: Input another integer value
   ```
   Input: 5
   ```

4. **View Result**: The calculator displays the operation result
   ```
   Output: 10 + 5 = 15
   ```

## 🔧 Build Configuration

The `CMakeLists.txt` file contains:

```cmake
cmake_minimum_required(VERSION 3.2)
project(untitled)

set(CMAKE_CXX_STANDARD 26)
add_executable(untitled main.cpp)

if(WIN32)
    target_link_libraries(untitled PRIVATE -luser32)
endif()
```

### Key Configuration Details

- **C++ Standard**: C++26 (Modern C++ features)
- **Platform-Specific**: Windows user32 library linking for enhanced compatibility

## 🎓 Code Structure

### Calculator Struct

```cpp
struct calculator {
    int nb1;
    int nb2;

    int add() const { return nb1 + nb2; }
    int substract() const { return nb1 - nb2; }
    int multiply() const { return nb1 * nb2; }
    int divide() const { return nb1 / nb2; }
};
```

### Key Features of the Implementation

- **Const Methods**: Operations don't modify calculator state
- **Integer Arithmetic**: Simple and predictable calculations
- **User Input Handling**: Multi-level validation with detailed error messages
- **Stream Error Management**: Proper handling of input stream failures
- **User-Friendly**: French language prompts and error messages

## ✨ Input Validation Features

The calculator implements robust input validation:

1. **Non-numeric Character Rejection**: Prevents letter input in number fields
2. **Stream State Management**: Uses `std::cin.fail()` to detect invalid input
3. **Input Buffer Clearing**: Clears invalid input from the stream buffer
4. **EOF Detection**: Handles premature stream closure with exception throwing
5. **Operation Range Validation**: Ensures selected operation is 1-4

### Example Error Handling

```cpp
if (std::cin.fail()) {
    std::cout << "Invalid input - numbers only please\n";
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max);
}
```

## 🐛 Known Limitations

- **Integer Operations Only**: Floating-point numbers are not supported
- **Two Operands Maximum**: Design supports only binary operations
- **Division**: Integer division (no decimal results)
- **No Operation Chaining**: Each calculation is independent
- **No History**: Previous calculations are not stored

## 🔮 Future Enhancements

- [ ] Support for floating-point numbers (double/float)
- [ ] Additional operations (modulo, power, square root)
- [ ] Operation history tracking
- [ ] Calculation chain support (e.g., `5 + 3 * 2`)
- [ ] Graphical User Interface (GUI)
- [ ] Configuration file for customization
- [ ] Multi-language support (English, Spanish, German, etc.)
- [ ] Unit tests with GoogleTest or Catch2

## 🧪 Testing

### Manual Testing

```bash
# Test addition
Input: 10, Operation: 1, Input: 5
Expected Output: 15

# Test division
Input: 20, Operation: 4, Input: 4
Expected Output: 5

# Test invalid input
Input: abc
Expected: Error message + retry prompt
```

### Suggested Automated Testing

```cpp
// Example unit test framework integration
#include <cassert>

void test_add() {
    calculator c = {10, 5};
    assert(c.add() == 15);
}

void test_divide() {
    calculator c = {20, 4};
    assert(c.divide() == 5);
}
```

## 🛠️ Troubleshooting

### CMake Build Issues

**Problem**: "CMake not found"
```bash
# Solution: Install CMake
# Windows: Download from https://cmake.org/download/
# macOS: brew install cmake
# Linux: sudo apt install cmake
```

**Problem**: "C++26 not supported"
```bash
# Update your compiler to the latest version
# GCC: sudo apt install g++-12
# Clang: brew install llvm
```

### Runtime Issues

**Problem**: Infinite loop on invalid input
```
The application includes stream management to prevent infinite loops
Check that your compiler supports the latest C++ features
```

**Problem**: Windows executable won't run
```
Ensure you're running the correct build configuration (Debug/Release)
Check Windows Defender doesn't block the executable
```

## 📚 Code Documentation

### Main Components

| Component | Purpose |
|-----------|---------|
| `calculator` struct | Holds two integers and provides calculation methods |
| `main()` | Application entry point, handles user interaction |
| Input validation loops | Ensures valid numeric input before operations |
| Stream error checking | Prevents infinite loops and invalid state |

## 🤝 Contributing

Contributions are welcome! To contribute:

1. Fork the repository
2. Create a feature branch: `git checkout -b feature/enhancement`
3. Commit your changes: `git commit -m 'Add enhancement'`
4. Push to the branch: `git push origin feature/enhancement`
5. Open a Pull Request

## 📄 License

This project is open source and available under the MIT License. See LICENSE file for details.

## 👤 Author

**DevOps255**

- GitHub: [@DevOps255](https://github.com/DevOps255)
- Repository: [Little_cpp_calculator](https://github.com/DevOps255/Little_cpp_calculator)

## 📞 Support & Contact

For issues, questions, or suggestions:

- Open an [Issue](https://github.com/DevOps255/Little_cpp_calculator/issues)
- Start a [Discussion](https://github.com/DevOps255/Little_cpp_calculator/discussions)
- Check existing documentation

## 📖 Resources & References

- [CMake Official Documentation](https://cmake.org/documentation/)
- [C++26 Standard Reference](https://en.cppreference.com/)
- [Modern C++ Best Practices](https://github.com/isocpp/CppCoreGuidelines)
- [C++ Input/Output Tutorial](https://cplusplus.com/reference/iostream/)

## 📊 Statistics

- **Language**: C++ (96.2%)
- **Build System**: CMake (3.8%)
- **Standard**: C++26
- **Lines of Code**: ~117 (main.cpp)
- **Executable Size**: Minimal (~1-5 MB depending on compiler optimizations)

---

**Last Updated**: June 2026  
**Version**: 1.0.0  
**Status**: ✅ Stable and functional
