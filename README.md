# Speed-Post Charge & Tracking Desk

## About the Project

This is a simple Courier Management System made using C++. The main purpose of this project is to calculate postal charges for different types of articles like Letters, Parcels and Documents.

The program takes customer details, article type, weight, distance, delivery mode and other options as input. After every booking, it automatically calculates the charges and prints a receipt.

It also provides zone-wise sorting of all booked articles.

## Features

- Supports three types of articles:
  - Letter
  - Parcel
  - Document
- Regular and Speed Post options.
- Calculates charges according to weight and distance.
- Additional charges for Registration and Acknowledgement.
- Prints a receipt after every booking.
- Provides short and detailed receipt options.
- Sorts bookings according to delivery zones.
- Supports up to 20 bookings in one run.

## Technologies Used

- C++
- Object-Oriented Programming (OOP)
- iostream
- string

## OOP Concepts Used

**1. Inheritance**

The `Letter`, `Parcel` and `Document` classes inherit properties and functions from the base `Article` class.

**2. Function Overriding**

Each derived class has its own `charge()` function to calculate postal charges differently.

**3. Function Overloading**

The `printReceipt()` function is overloaded to print short and detailed receipts.

**4. Runtime Polymorphism**

A base class pointer is used to call the overridden functions of different derived classes.

**5. Abstract Class**

The `Article` class contains pure virtual functions, so it works as an abstract base class.

## How It Works

1. Enter the number of bookings.
2. Enter the customer name.
3. Select the article type.
4. Choose Regular or Speed Post.
5. Select the delivery zone.
6. Enter weight and distance.
7. Select Registration and Acknowledgement if required.
8. The program calculates the total charge.
9. A receipt is printed automatically.
10. Finally, all bookings are displayed in zone-wise sorted order.

## How to Run

1. Download or clone this repository.
2. Open the project folder in VS Code or any C++ compiler.
3. Compile the source code.

```bash
g++ main.cpp -o courier
```

4. Run the program.

```bash
./courier
```

For Windows CMD:

```bash
courier.exe
```

## Project Objective

The objective of this project is to understand how inheritance, function overriding, function overloading and runtime polymorphism work in C++ through a simple real-life courier booking example.

## Future Improvements

- Add a tracking ID for every booking.
- Add search functionality for previous bookings.
- Store booking details in a file.
- Add a proper tracking system.

---

**Project Type:** C++ Mini Project  
**Domain:** Courier Management System
