# cpp-inventory-manager (C++)

A console-based inventory management system built in C++ that allows adding, viewing, deleting, and persisting product data using file handling.

## Features
- Add new products (ID, name, price, quantity)
- View all products in inventory
- Delete a product by ID
- Data persistence using file handling (saves/loads from a text file)
- Input validation with exception handling to prevent crashes on invalid input

## Concepts Used
- Object-Oriented Programming (Classes & Objects)
- STL Vectors for dynamic storage
- Functions with pass-by-reference
- File I/O (`fstream`)
- Exception handling (`cin.fail()`, `cin.clear()`, `cin.ignore()`)

## How to Run
g++ main.cpp -o app
./app

## Future Improvements
- Add sorting (e.g., by price or quantity) using a custom-implemented algorithm
- Replace linear search with a map-based lookup for O(1) product search by ID
- Build a simple web-based frontend on top of the existing logic
