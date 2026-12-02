# 🍽️ Canteen Meal-Plan & Token Ledger

A simple **C++ console-based canteen management system** that allows students to purchase meal plans, generate meal tokens, manage their food balance, and view their meal history.

The project demonstrates the use of **Structures, Classes, Arrays of Objects, and File Handling** in C++.

## 📌 Project Overview

Managing student meal plans and daily food transactions manually can be time-consuming. This project provides a basic digital solution for maintaining student meal balances and recording meal transactions.

Students can purchase a meal plan, take breakfast, lunch, or dinner tokens, and check their remaining balance. All records are stored in a file so that transaction history and balances can be restored when the program runs again.

## ✨ Features

- **Meal Plan Registration:** Register students with their ID, name, and initial balance.
- **Meal Token Generation:** Generate tokens for breakfast, lunch, and dinner.
- **Automatic Balance Deduction:** Meal costs are automatically deducted from the student's balance.
- **Balance Validation:** Prevents token generation when the student has insufficient balance.
- **Student Meal History:** View previously generated meal tokens and their costs.
- **File Handling:** Stores plan details and meal transactions in `tokens.txt`.
- **Data Persistence:** Loads saved records automatically when the application starts.

## 🍱 Meal Pricing

| Meal | Price |
|---|---:|
| Breakfast | ₹30 |
| Lunch | ₹50 |
| Dinner | ₹40 |

## 🛠️ Technologies Used

| Technology | Purpose |
|---|---|
| C++ | Core programming language |
| Structures | Store student plan and token information |
| Classes & Objects | Manage canteen operations |
| Arrays | Store student and token records |
| File Handling | Save and retrieve transaction data |
| iostream | Input and output operations |
| fstream | File reading and writing |
| string | Handle student and meal names |

## 📂 Project Structure

```text
Canteen-Meal-Plan-Token-Ledger/
│
├── main.cpp       # Main C++ source code
├── tokens.txt     # Stores plans and meal transactions
└── README.md      # Project documentation
```

`tokens.txt` is created automatically when the first plan or meal transaction is saved.

## ⚙️ How It Works

### 1. Buy Meal Plan
- Enter the student's ID.
- Enter the student's name.
- Enter the initial meal balance.
- The plan information is saved in the file.

### 2. Take Meal Token
- Enter the student's ID.
- Select a meal.
- The system checks the available balance.
- If sufficient balance is available, the meal cost is deducted.
- The transaction is saved in `tokens.txt`.

### 3. View Meal History
- Enter the student's ID.
- View all previously recorded meals.
- Check the current remaining balance.

### 4. Data Persistence
- At startup, the program reads `tokens.txt`.
- Student plan records are loaded first.
- Previous meal transactions are processed.
- Meal costs are deducted to reconstruct the current balances.

## 💾 File Storage Format

The project uses a simple text-based file format.

Example `tokens.txt`:

```text
PLAN 101 Rahul 500
TOKEN 101 Breakfast 30
TOKEN 101 Lunch 50
TOKEN 101 Dinner 40
```

Here:
- `PLAN` represents a student's meal plan.
- `TOKEN` represents a meal transaction.
- The student's ID connects meal transactions with their plan.

For example, if Rahul starts with ₹500 and consumes breakfast, lunch, and dinner, his remaining balance becomes:

**₹500 - ₹30 - ₹50 - ₹40 = ₹380**

## 🚀 Getting Started

### Prerequisites

- A C++ compiler (GCC / MinGW).
- A code editor such as VS Code.
- Basic knowledge of C++.

### Installation

**1. Clone the repository**

```bash
git clone https://github.com/YOUR-USERNAME/YOUR-REPOSITORY.git
```

**2. Navigate to the project folder**

```bash
cd Canteen_Management
```

**3. Compile the program**

```bash
g++ Canteen_management.cpp -o Canteen_management
```

**4. Run the application**

On Linux / macOS:

```bash
./Canteen_managment
```

On Windows:

```bash
./Canteen_management.exe
```

## 🖥️ Application Menu

```text
--- CANTEEN LEDGER ---

1. Buy Plan
2. Take Meal Token
3. View History
4. Exit

Enter choice:
```

## 📚 Concepts Demonstrated

This project helped demonstrate practical implementation of:

- Structures (`struct`)
- Classes and Objects
- Arrays of Structures
- Constructors
- Member Functions
- Loops and Conditional Statements
- File Input and Output
- `ifstream` and `ofstream`
- Append Mode (`ios::app`)
- Basic Data Persistence

## ⚠️ Current Limitations

This is a beginner-level console application. Some limitations include:

- Supports up to 50 students and 200 meal tokens.
- Student names are currently limited to single words.
- Plan expiry dates are not implemented.
- Existing students cannot purchase additional plans through the current registration function.
- No graphical user interface or database integration.

## 🔮 Future Improvements

Possible improvements for future versions:

- Add plan renewal and expiry-date validation.
- Support full student names.
- Add date and time to every meal transaction.
- Implement student search and deletion.
- Add daily and monthly transaction reports.
- Improve input validation and file error handling.
- Replace fixed-size arrays with dynamic data structures.

## 👨‍💻 Author

**JAY SONI**

- GitHub: [@JAY007-think](https://github.com/JAY007-think)

---

*Built as a C++ learning project to practice Object-Oriented Programming, Structures, and File Handling.*
