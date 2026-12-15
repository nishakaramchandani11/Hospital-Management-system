<div align="center">

# 🏥 Hospital Linen Inventory & Laundry Tracker

### A C++ Console-Based Inventory Management System

**Track • Manage • Monitor • Report**

A simple solution to manage hospital linen stock across wards and track laundry movements.

![Language](https://img.shields.io/badge/Language-C%2B%2B-blue?style=for-the-badge&logo=cplusplus)
![Platform](https://img.shields.io/badge/Platform-Console-lightgrey?style=for-the-badge)
![Project](https://img.shields.io/badge/Project-OOP%20Based-purple?style=for-the-badge)
![Status](https://img.shields.io/badge/Status-Academic%20Project-success?style=for-the-badge)

</div>

---

## 📌 About The Project

The **Hospital Linen Inventory & Laundry Tracker** is a menu-driven C++ application designed to manage linen stock in different hospital wards.

Hospitals use different types of linen, such as bedsheets, towels, and pillow covers. During daily operations, some linen is sent to the laundry and later returned. This project tracks available stock, linen sent for washing, and the minimum stock level (**Par Level**) required in each ward.

It also records every send/receive movement in a text file for a simple movement history.

## ✨ Key Features

| Feature | Description |
|---|---|
| 📦 Stock Management | View available and laundry stock for each linen category and ward. |
| 🧺 Send to Laundry | Move linen sets from ward stock to laundry stock. |
| ♻️ Receive from Laundry | Add returned linen sets back to available stock. |
| 📊 Laundry Tracking | Display the total number of sets currently in laundry. |
| 🚨 Below-Par Report | Identify wards whose available stock is below the required Par Level. |
| 📝 Movement History | Append send/receive records to `movement.txt`. |
| 🖥️ Menu-Driven Interface | Perform operations through a simple console menu. |

## 🔄 How The Project Works

1. The program creates linen records for different wards and categories.
2. The user selects an operation from the menu.
3. When linen is sent to laundry, available stock decreases and laundry stock increases.
4. When linen is received, available stock increases and laundry stock decreases.
5. The total laundry count is updated.
6. Each movement is appended to `movement.txt`.
7. The below-par report checks whether a ward has less stock than its required Par Level.

```text
                 ┌──────────────────────┐
                 │        Start         │
                 └──────────┬───────────┘
                            │
                 ┌──────────▼───────────┐
                 │ Create Linen Records │
                 └──────────┬───────────┘
                            │
                 ┌──────────▼───────────┐
                 │    Display Menu      │
                 └──────────┬───────────┘
                            │
             ┌──────────────┼──────────────┐
             │              │              │
       Send to Laundry  Receive Linen  View Reports
             │              │              │
             └──────────────┼──────────────┘
                            │
                 ┌──────────▼───────────┐
                 │ Update Stock & File │
                 └──────────┬───────────┘
                            │
                 ┌──────────▼───────────┐
                 │   Continue / Exit    │
                 └──────────────────────┘
```

## 🧠 OOP Concepts Used

| Concept | How It Is Used |
|---|---|
| **Classes & Objects** | `Linen`, `Ward`, and `LaundryDesk` organize the program structure. |
| **Constructor** | Initializes linen category, ward name, stock, and Par Level. |
| **Constant Data Member** | `const int parLevel` keeps the Par Level fixed after object creation. |
| **Static Data Member** | `static int totalLaundry` maintains a shared count of linen sets in laundry. |
| **Static Member Function** | Displays the shared total laundry count. |
| **Const Member Functions** | `showStock()` and `isBelowPar()` perform read-only operations. |
| **Array of Objects** | Stores multiple linen records in one array. |
| **Encapsulation** | Data members are private and accessed through public member functions. |
| **File Handling** | `ofstream` with `ios::app` stores movement records in a text file. |

## 🛠️ Technologies Used

- **Programming Language:** C++
- **Concepts:** Object-Oriented Programming (OOP)
- **File Handling:** C++ `ofstream`
- **Data Storage:** Text file (`movement.txt`)
- **Interface:** Command-Line / Console

## 🖥️ Main Menu

The application provides a menu similar to the following:

```text
========== HOSPITAL LINEN INVENTORY SYSTEM ==========

1. Send Linen to Laundry
2. Receive Linen from Laundry
3. Show Stock Report
4. Show Total Linen in Laundry
5. Show Below-Par Report
6. Exit

Enter your choice:
```

## 📂 Project Structure

```text
Hospital-Management-system/
│
├── main.cpp        # Main C++ source code
├── README.md       # Project documentation
└── movement.txt    # Created automatically when a movement is recorded
```

> **Note:** `movement.txt` is created in the program's working directory when the first send/receive operation is recorded. New records are appended, so earlier entries are not overwritten.

## ▶️ How To Run

1. Clone or download this repository.
2. Open the project folder.
3. Compile `main.cpp` using a C++ compiler.
4. Run the generated program.

**Compile:**
```bash
g++ -std=c++17 main.cpp -o hospital_linen
```

**Run on Windows:**
```bash
hospital_linen.exe
```

**Run on Linux / macOS:**
```bash
./hospital_linen
```

You can also run the code in an online C++ compiler that supports C++17.

## 📝 File Handling

The program records linen movements in `movement.txt`.

- Sending linen to laundry adds a movement record.
- Receiving linen from laundry adds another movement record.
- `ios::app` opens the file in append mode, so new records are added at the end instead of replacing existing records.

## 🎯 Project Objective

The main objective is to demonstrate how C++ OOP concepts and basic file handling can be used to solve a practical inventory-tracking problem in a hospital environment.

## 👩‍💻 Developed By

**Nisha Karamchandani**  
B.Tech – Computer Science & Engineering

---

<div align="center">

### ⭐ Thank you for visiting this repository!

*Built as an academic project to practice C++ and Object-Oriented Programming.*

</div>
