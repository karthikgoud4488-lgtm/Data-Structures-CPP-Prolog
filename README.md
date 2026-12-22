# Data-Structures-CPP-Prolog
Project Overview

This project demonstrates fundamental data structures and programming concepts using C++ and Prolog. It explores object-oriented programming, logic programming, recursion, and binary tree representation.

Features

Binary tree construction using C++

Binary tree representation using Prolog

Recursive list membership checking

Recursive list element deletion

Dynamic memory allocation and deallocation

Binary Tree Structure

        2
       / \
      1   6
         / \
        4   7
       / \
      3   5

Project Files

File

Description

CS410BinaryTree.cpp

Binary tree implementation in C++

binarytree.pl

Binary tree representation in Prolog

delete.pl

Recursive list deletion

membership.pl

Recursive list membership checking

Technologies Used

C++

Prolog

SWI-Prolog

GCC/G++

Programming Concepts

Object-oriented programming

Logic programming

Recursion

Binary trees

Pointers

Memory management

List processing

How to Run

C++

Compile and execute:

g++ CS410BinaryTree.cpp -o binarytree
./binarytree

Prolog

Open SWI-Prolog and load the required file.

?- consult('membership.pl').
?- list_member(3, [1,2,3,4]).

Expected result: true.

?- consult('delete.pl').
?- list_delete(3, [1,2,3,4], R).

Expected result: R = [1,2,4].

Author

Karthik Goud
Computer Science Student
Wichita State University
