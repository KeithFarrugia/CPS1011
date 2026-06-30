# CPS1011 C Assignment 2022/23

|Name          |Id    |Date        |
|--------------|------|------------|
|Keith Farrugia|11104L|January 2023|
---

## Content

This assignment consists of two main Tasks.
Each Task is found in the root directory.

---
### Task 1 - Problem Solving

Task on can be found in the "Task1" file. This contains the matrix multiplication (Part A) as well as the palindrome solution (Part B). The solution for matrix multiplication Is mostly in the Matrices.c file while the solution to the palindrome is in the Palindrome.c file. 

main.c serves as part c, where both methods are connected through a menu, as well as from where the program is run

Utility.c, Methods.h, Menus.c are for general methods used in more the one .c file or for connecting and allowing methods to be used from one c file to the other.

---

### Task 2 - Mixed Stack

The Task2 file contains the solution to the second task of the assignment.

It contains 2 other folders:

* PartA
  * Holds the solution to the partial implementation of the mixed stack library (libraryA.c). It also has its own test driver (mainA.c).
  
* PartB
    * Holds the solution to the extended implementation of PartA. It as well holds its own library (libraryB.c) as well as its own separate test driver (mainB.c).

Part C is represented by the mainC.c in the Task2 file, which is the same test driver as used in PartB since the focus was on compiling the implementation as a full library which can be seen in the CMakeLists.txt in the Task2File