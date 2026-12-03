# Inventory Product Lookup and Ranking System

## 📌 Project Overview

The **Inventory Product Lookup and Ranking System** is a menu-driven application developed using the C programming language. It helps manage inventory products, search for products efficiently, display product details, and rank products according to their prices.

This project demonstrates the practical implementation of Data Structures and Algorithms (DSA), including **Binary Search Tree (BST), Heap Sort, and Binary Search**.

## 🎯 Objectives

- To manage product information efficiently.
- To implement searching techniques using BST and Binary Search.
- To rank products based on their prices using Heap Sort.
- To understand the practical application of data structures in inventory management.
- To improve searching and sorting efficiency.

## 🛠️ Technologies Used

- **Programming Language:** C
- **Compiler:** GCC
- **IDE:** Visual Studio Code
- **Environment:** MSYS2 UCRT64
- **Concepts:** Data Structures and Algorithms

## ⚙️ Data Structures and Algorithms

### 1. Binary Search Tree (BST)
- Stores products according to their unique Product IDs.
- Left child contains smaller IDs.
- Right child contains greater IDs.
- Supports efficient product searching.

### 2. Heap Sort
- Uses a Min Heap to perform sorting.
- Ranks products according to their prices.
- Displays products from highest price to lowest price.

### 3. Binary Search
- Searches for a product using its ID.
- Requires the product array to be sorted by ID.
- Reduces the search space by half in every iteration.

### 4. Bubble Sort
- Sorts products according to Product ID.
- Prepares the product array for Binary Search.

## ✨ Features

1. **Add Product:** Add new products with ID, name, price, and quantity.
2. **Display All Products:** View all available inventory products.
3. **Search Using BST:** Find a product using its unique ID.
4. **Product Ranking:** Rank products from highest to lowest price using Heap Sort.
5. **Search Using Binary Search:** Locate products efficiently using sorted IDs.
6. **Exit:** Safely exit the application.

## 📂 Project Structure

```text
Inventory_Product_System/
│
├── main.c
│   └── Main source code
│
├── inventory.exe
│   └── Compiled executable
│
└── README.md
    └── Project documentation
```

## 🚀 How to Run the Project

### Step 1: Clone the Repository

```bash
git clone YOUR_GITHUB_REPOSITORY_URL
```

### Step 2: Open the Project Folder

```bash
cd Inventory_Product_System
```

### Step 3: Compile the Program

```bash
gcc main.c -o inventory.exe
```

### Step 4: Run the Program

For Windows PowerShell:

```powershell
.\inventory.exe
```

## 📋 Application Menu

```text
================================
    INVENTORY PRODUCT SYSTEM
================================

1. Add Product
2. Display All Products
3. Search Product using BST
4. Rank Products using Heap Sort
5. Search Product using Binary Search
6. Exit

Enter Your Choice:
```

## 📊 Sample Product Information

| Product ID | Product Name | Price | Quantity |
|---|---|---:|---:|
| 101 | Laptop | 55000 | 10 |
| 102 | Mouse | 500 | 30 |
| 103 | Keyboard | 1200 | 20 |
| 104 | Monitor | 15000 | 8 |
| 105 | Headphones | 2500 | 15 |

## ⏱️ Time Complexity

| Algorithm | Average / Best Complexity | Worst Complexity |
|---|---|---|
| BST Search | O(log n) average | O(n) |
| Heap Sort | O(n log n) | O(n log n) |
| Binary Search | O(log n) | O(log n) |
| Bubble Sort | O(n²) | O(n²) |

## 🔮 Future Enhancements

- Update and delete product details.
- Low-stock notifications.
- File handling for permanent product storage.
- Category-wise product management.
- Search products by name.
- Graphical user interface (GUI).
- Sales and inventory reports.

## 🎓 Learning Outcomes

Through this project, we gained practical knowledge of:

- Structures and pointers in C.
- Dynamic memory allocation.
- Binary Search Trees.
- Heap data structures.
- Sorting and searching algorithms.
- Recursion and iterative programming.
- Menu-driven application development.

## 👩‍💻 Author

**Kashish Agarwal**

B.Tech – Computer Science and Engineering

Arya College of Engineering, Jaipur

GitHub: [kasish0108ag](https://github.com/kasish0108ag)

---

**Project:** Inventory Product Lookup and Ranking System  
**Domain:** Data Structures and Algorithms  
**Language:** C