# 📚 Fiction Selection: Mini Bookstore System

A console-based bookstore inventory and point-of-sale (POS) management application developed in **C++**. The system features role-based access for both store owners and customers, complete with file persistence and an interactive ASCII-styled terminal interface.

---

## 🌟 Key Features

### 👤 Customer (Buyer) Portal
- **Browse Catalog:** View the complete list of available books in the store.
- **Search System:** Search for books by ID to view details (Title, Author, and Price).
- **Cart & Checkout:** Add multiple books to an order, view running totals, and calculate payment and change.
- **Automated Receipts:** Generates an itemized customer receipt with timestamps (`ctime`).

### 🛠️ Owner (Inventory Manager) Portal
- **Add Books:** Add new inventory with automated validation (checks for duplicate IDs and enforces a 10-item cap).
- **Edit Books:** Update book information including ID, Title, Author, and Price.
- **Delete Books:** Remove items from the library using a safe temporary-file write process.
- **Search & View Library:** Quickly search by ID or list all stored inventory.

### 💾 Data Persistence
- Built-in file I/O handling using `fstream`.
- All inventory updates, deletions, and additions are saved directly to `Library.txt`.

---

## ⚙️ Tech Stack & Concepts Demonstrated

- **Language:** C++ (C++11 or higher)
- **File Handling:** `ifstream` & `ofstream` for reading/writing persistent data and swapping temp files.
- **String Parsing:** String manipulation and slicing (`std::string::find`, `substr`, `stoi`).
- **Terminal UI / UX:** Console layout positioning using the Windows Console API (`windows.h`, `SetConsoleCursorPosition`), ASCII art, and timed screen transitions.

---

## 🚀 How to Run Locally

> **Note:** This project utilizes `<windows.h>` for console positioning and terminal layout, so it is built specifically for **Windows**.

### Prerequisites
- A C++ compiler supporting Windows (such as **MinGW / GCC**, **MSVC**, or an IDE like **Code::Blocks** / **Visual Studio**).
