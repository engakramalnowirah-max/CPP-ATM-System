# 🏧 ATM Management System

<div align="center">

![C++](https://img.shields.io/badge/Language-C%2B%2B-blue?style=for-the-badge&logo=c%2B%2B)
![Console](https://img.shields.io/badge/Application-Console-success?style=for-the-badge)
![Status](https://img.shields.io/badge/Status-Completed-brightgreen?style=for-the-badge)
![Learning Project](https://img.shields.io/badge/Project-Learning-orange?style=for-the-badge)
![License](https://img.shields.io/badge/License-MIT-lightgrey?style=for-the-badge)

*A console-based ATM Management System developed as part of my C++ learning journey.*

</div>

---

# 📑 Table of Contents

- [📖 Project Overview](#-project-overview)
- [🎯 Learning Objectives](#-learning-objectives)
- [✨ Features](#-features)
- [🧠 Concepts Implemented](#-concepts-implemented)
- [⚙️ Application Workflow](#️-application-workflow)
- [📂 Project Structure](#-project-structure)
- [💻 Technologies Used](#-technologies-used)
- [🚀 Getting Started](#-getting-started)
- [💡 Skills Demonstrated](#-skills-demonstrated)
- [📸 Screenshots](#-screenshots)
- [🔮 Future Improvements](#-future-improvements)
- [👨‍💻 Author](#-author)

---

# 📖 Project Overview

The **ATM Management System** is a console-based application developed using **C++** that simulates the core functionality of an **Automated Teller Machine (ATM)**.

The application enables users to securely log into their bank accounts, check their account balance, deposit money, withdraw funds, and automatically save account updates using file-based storage.

This project focuses on applying fundamental C++ programming concepts to build a realistic console application while emphasizing clean code organization, modular programming, and practical problem-solving.

It represents an important milestone in my C++ learning journey by bringing together multiple concepts into a complete and functional application.

---

# 🎯 Learning Objectives

This project was created to strengthen my understanding of C++ by applying multiple programming concepts within a practical ATM simulation.

Rather than studying each topic independently, I combined them into a single project that demonstrates how different concepts work together in a real-world application.

Through building this project, I practiced:

- Designing larger console applications
- Organizing code into reusable functions
- Managing persistent data using text files
- Implementing user authentication
- Processing banking transactions
- Applying data validation techniques
- Building menu-driven interfaces
- Improving problem-solving skills through practical development

---

# ✨ Features

## 🔐 Authentication

- Login using Account Number and PIN
- Validate user credentials
- Secure logout functionality

---

## 💰 Banking Operations

- Quick Withdraw
- Normal Withdraw
- Deposit money
- Check account balance

---

## 💾 Data Management

- Read account information from text files
- Automatically update balances
- Save changes immediately after every transaction
- Preserve data between program executions

---

## 🖥 User Experience

- Menu-driven navigation
- Simple console interface
- Input validation
- Confirmation before transactions
- Automatic balance updates

---

# 🧠 Concepts Implemented

| Concept | Description |
|----------|-------------|
| **Variables** | Used to store account information, balances, and user input. |
| **Functions & Procedures** | Organized the program into reusable and maintainable components. |
| **Structures (`struct`)** | Represented bank account data in a structured format. |
| **Enumerations (`enum`)** | Improved readability when handling menu options and program states. |
| **Vectors** | Managed collections of account records dynamically. |
| **File Handling (`fstream`)** | Stored and retrieved account information from text files. |
| **Reading & Writing Files** | Enabled persistent storage between program executions. |
| **String Manipulation** | Processed account information and user input. |
| **Conditional Statements** | Controlled authentication and transaction logic. |
| **Loops** | Implemented menus and repeated application workflows. |
| **Switch Statements** | Managed menu-driven navigation efficiently. |
| **Passing by Reference** | Allowed efficient modification of account data. |
| **Modular Programming** | Divided the application into reusable functions. |
| **Menu-Driven Programming** | Created an interactive console-based user interface. |
| **User Authentication** | Verified account number and PIN before granting access. |
| **Data Validation** | Prevented invalid transactions and user input. |
| **Transaction Processing** | Handled deposits and withdrawals while updating balances correctly. |
| **Basic Banking Logic** | Simulated common ATM operations and account management. |

---

# ⚙️ Application Workflow

```text
Application Starts
        │
        ▼
Load Account Data
        │
        ▼
Login Screen
        │
        ▼
Enter Account Number & PIN
        │
        ▼
Authenticate User
        │
        ▼
Main Menu
        │
        ├──────────────┐
        │              │
        ▼              ▼
Deposit         Withdraw
        │              │
        ├──────────────┤
        ▼              ▼
Check Balance    Quick Withdraw
        │
        ▼
Update Account Balance
        │
        ▼
Save Data to File
        │
        ▼
Logout
        │
        ▼
Exit Program
```

---

# 📂 Project Structure

The application follows a modular design where each function has a clear responsibility.

```text
ATMManagementSystem/
│
├── Source.cpp
│
├── Authentication
├── Main Menu
├── Deposit Operations
├── Withdraw Operations
├── Balance Management
├── File Handling
├── Data Validation
└── Utility Functions
```

This modular structure improves readability, maintainability, and makes the project easier to extend with new features.

---

# 💻 Technologies Used

| Technology | Purpose |
|------------|---------|
| C++ | Core programming language |
| Standard Library | Strings, vectors, algorithms, utilities |
| fstream | File storage and persistence |
| Console Application | Text-based user interface |

---

# 🚀 Getting Started

## Prerequisites

- C++ Compiler (GCC, MSVC, MinGW, or Clang)
- Visual Studio, Visual Studio Code, Code::Blocks, or any C++ IDE

---

## Clone the Repository

```bash
git clone https://github.com/your-username/ATM-Management-System.git
```

---

## Compile

Using **g++**:

```bash
g++ Source.cpp -o ATMManagementSystem
```

---

## Run

```bash
./ATMManagementSystem
```

Or simply execute the generated executable on Windows.

---

# 💡 Skills Demonstrated

This project demonstrates my ability to:

- Develop complete console applications
- Organize code using modular programming
- Work with structured data
- Implement file-based persistence
- Build authentication systems
- Process banking transactions
- Apply input validation
- Create menu-driven interfaces
- Design reusable functions
- Solve practical programming problems using fundamental C++ concepts

Although this is a learning project, it reflects my progress in applying core programming concepts to develop a functional and realistic console application.

---

# 📸 Screenshots

> *Screenshots will be added here.*

<details>
<summary><strong>🔐 Login Screen</strong></summary>

```
[ Login Screenshot ]
```

</details>

<details>
<summary><strong>🏠 Main Menu</strong></summary>

```
[ Main Menu Screenshot ]
```

</details>

<details>
<summary><strong>💰 Deposit</strong></summary>

```
[ Deposit Screenshot ]
```

</details>

<details>
<summary><strong>💸 Withdraw</strong></summary>

```
[ Withdraw Screenshot ]
```

</details>

<details>
<summary><strong>📊 Balance Inquiry</strong></summary>

```
[ Balance Screenshot ]
```

</details>

---

# 🔮 Future Improvements

Possible future enhancements include:

- 🔒 Password encryption and hashing
- 📜 Transaction history
- 🗄 SQL Server or MySQL integration
- 🧱 Object-Oriented Programming (OOP) version
- 🖥 Graphical User Interface (GUI)
- 💸 Transfer money between accounts
- ➕ Account creation and registration
- 👨‍💼 Admin dashboard
- ⚠️ Better exception handling
- 📝 Logging and auditing system
- 📊 Account statements and reports
- 🌐 REST API integration for future web applications

---

# 👨‍💻 Author

## Created by **Akram Alnowirah**

This project is part of my **C++ learning journey** and demonstrates my ability to build a complete console application using fundamental programming concepts, file handling, user authentication, and banking operations.

By developing this project, I strengthened my understanding of modular programming, persistent data storage, transaction processing, and practical software design. It represents another important step in my growth as a software development student.

---

<div align="center">

### ⭐ If you found this project interesting, consider giving it a Star!

Thank you for visiting my repository.

</div>
