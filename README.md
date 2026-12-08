Hospital Linen Inventory & Laundry Tracker

1. Project Overview

Hospital Linen Inventory & Laundry Tracker is a C++ based console application developed to manage and monitor linen stock in different hospital wards.

The application helps track linen sets sent to and received from the laundry department. It maintains available stock, calculates the total number of linen sets currently in laundry, and identifies wards where the available stock is below the minimum required par level.

This project demonstrates the practical implementation of Object-Oriented Programming (OOP) concepts and file handling in C++.

2. Objectives

- To maintain linen stock records for different hospital wards.
- To track linen sets sent to and received from the laundry department.
- To maintain the total number of linen sets currently in laundry.
- To identify wards having stock below the minimum par level.
- To store linen movement records in a text file.

3. Key Features

1. Linen Stock Management: Maintains available linen stock for different categories and wards.
2. Send Linen to Laundry: Allows users to send linen sets from a ward to the laundry department.
3. Receive Linen from Laundry: Updates available stock when linen sets are returned.
4. Total Laundry Tracking: Displays the total number of linen sets currently in laundry using a static data member.
5. Stock Report: Displays the current stock details of linen categories.
6. Below Par Level Report: Identifies linen categories whose available stock is below the minimum par level.
7. File Handling: Stores records of linen movements in a text file named "movement.txt".
8. Menu-Driven Interface: Provides different options to manage linen inventory through a console menu.

4. Technologies Used

- Programming Language: C++
- Application Type: Console-Based Application
- File Handling: C++ File Handling
- Development Environment: C++ Compiler
- Version Control: GitHub

5. OOP Concepts Used

- Classes and Objects: Used to organize the project into Linen, Ward, and LaundryDesk classes.
- Constructors: Used to initialize linen objects.
- Static Data Members: Used to maintain the total number of linen sets in laundry.
- Static Member Functions: Used to display the total laundry count.
- Constant Data Members: Used to maintain a fixed par level for each linen object.
- Constant Member Functions: Used to display stock information and check below-par stock.
- Array of Objects: Used to manage multiple linen categories.
- Encapsulation: Used to keep data members private and access them through public member functions.

6. Project Structure

Hospital-Management-system/
│
├── main.cpp
├── README.md
└── movement.txt

File Description:

- "main.cpp" – Contains the complete C++ source code.
- "README.md" – Contains project documentation and instructions.
- "movement.txt" – Automatically created when a linen movement is recorded and stores movement details.

7. How to Run the Project

1. Open the "main.cpp" file in any C++ compiler.
2. Compile and run the program.
3. The main menu will be displayed on the console.
4. Select the required operation from the menu.
5. Enter the linen category index and quantity when prompted.
6. View the updated stock details and reports.

8. Sample Menu

===== Hospital Linen Inventory & Laundry Tracker =====

1. Send Linen to Laundry
2. Receive Linen from Laundry
3. Show Stock Report
4. Show Total Laundry Sets
5. Below Par Level Report
6. Exit

Enter your choice:

9. File Handling

The project uses C++ file handling through the "ofstream" class.

The "movement.txt" file stores records whenever linen sets are sent to or received from the laundry department.

The records are appended to the file so that previous movement entries are preserved.

10. Conclusion

The Hospital Linen Inventory & Laundry Tracker provides a simple console-based solution for managing hospital linen stock and tracking laundry movements.

It demonstrates the practical use of classes, objects, constructors, static members, constant members, arrays of objects, encapsulation, and file handling in C++.

Developed By

Student Name: Nisha Karamchandani

Course: B.Tech – Computer Science and Engineering

Project: Hospital Linen Inventory & Laundry Tracker
