# HarishTechAI | Low Level Design (LLD) in C++

**Learn • Visualize • Build**

Instructor: Abhishek Patel | Language: Hindi + English (Hinglish)

यह repository उन students के लिए है जो System Design और Object-Oriented Programming बिल्कुल शुरुआत से सीख रहे हैं।

## Lectures

| Lecture | Topic | Study material |
| --- | --- | --- |
| 01 | Introduction to System Design | [Notes and revision](Lecture-01-System-Design/README.md) · [Watch lecture](https://youtu.be/QlH_0g0DCS4) |
| 02 | OOPs in C++ | [Notes](Lecture-02-OOPs-in-CPP/README.md) · [C++ code](Lecture-02-OOPs-in-CPP/code/README.md) · [Practice questions](Lecture-02-OOPs-in-CPP/PRACTICE.md) |
| 03 | UML (Unified Modeling Language) | Upcoming |

## How to study

1. पहले YouTube lecture देखें, फिर उसी lecture के notes पढ़ें।
2. C++ examples को एक-एक करके run करें और output predict करें।
3. Practice questions और mini project स्वयं solve करें।
4. Code की values बदलकर edge cases test करें।

## Run C++ programs

A C++17 compiler (GCC, Clang, or compatible) is sufficient. No external libraries are required.

Open the repository in VS Code and use its integrated terminal.

```sh
cd Lecture-02-OOPs-in-CPP/code
g++ -std=c++17 -Wall -Wextra -pedantic 02_class_object.cpp -o demo
./demo
```

On macOS, use `clang++` instead of `g++` if preferred. On Windows with MinGW, compile with `-o demo.exe` and run `.\demo.exe` in PowerShell.

Each example has its own `main()`; compile one file at a time.

## About the course

Lecture 01 introduces design goals and high-level vs low-level design. Lecture 02 uses the same C++ examples as the prepared lesson, including a simulated payment system. The notes are a revision companion, not a verbatim lecture transcript.

**Happy Coding! — HarishTechAI**
