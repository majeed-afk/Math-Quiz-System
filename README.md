# Math Quiz System

A simple Windows console math quiz application developed using C++.

## Features
- Choose the number of questions.
- Difficulty: Easy (1–10), Med (10–50), Hard (50–100), or Mix.
- Operations: addition, subtraction, multiplication, division, or Mix.
- Random questions, immediate answer feedback, final results, and replay.

## Build and run
With a C++ compiler such as MinGW/TDM-GCC, open a terminal in this folder:

```powershell
g++ -std=c++14 main.cpp -o MathQuiz.exe
.\MathQuiz.exe
```

Alternatively, create a C++ Console App in Visual Studio and replace its source file with `main.cpp`.

## How to play
Enter a positive question count, choose a difficulty and operation using the displayed numbers, then answer each question. Enter `Y` to play again or `N` to exit.

- Division uses integer arithmetic: `7 / 2` is `3`.
- A tie between correct and incorrect answers counts as a pass.
- Enter valid numeric inputs; nonnumeric input recovery is not implemented.
- Console colors use the Windows `color` command.

## Programming concepts
Functions, structures, enumerations, loops, conditions, arrays, and random number generation.

## Minimal fixes
- Added explicit standard headers for strings, random numbers, and time.
- Mix difficulty starts from the selected settings for every question, so it remains random throughout the quiz. The result also retains the selected Mix label.
- Mix operations select one of `+`, `-`, `*`, `/` instead of assigning an enum number to a character.

Original function names and quiz rules are preserved.
