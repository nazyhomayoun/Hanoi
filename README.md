# Tower of Hanoi (C++)

## Description
This project is a recursive implementation of the **Tower of Hanoi** algorithm in C++. It solves the classic puzzle of moving disks between three pegs while following the rules: only one disk can be moved at a time, and no disk may be placed on top of a smaller disk.

The Tower of Hanoi algorithm is a classic example of **recursive and divide-and-conquer algorithms**, making it an ideal learning exercise for understanding recursion in computer science.

## Features
- Accepts user input for the number of disks.
- Uses a recursive algorithm to determine the sequence of moves.
- Displays each move step-by-step.
- Calculates the total number of moves required (`2^n - 1`).

## How to Run
1. Compile the code using g++ (MinGW) or Code::Blocks:
```bash
g++ main.cpp -o bin\hanoi.exe

2. Run the executable:
bin\hanoi.exe
```
## Code Structure

- `main.cpp` — contains the main function and the recursive Hanoi function.  
- Header files used: `<iostream>`, `<math.h>`.
