# Linked File Allocation Simulation in C

**Course:** Operating Systems (`1BCS304`) — CCA Project  
**Institution:** Department of Computer Science and Engineering, Jain College of Engineering, Belagavi  
**Academic Year / Semester:** 2026–2027 / Semester 3 (`III-C`)  
**Batch:** Batch 12  
**Staff In-charge:** Dr. Vikrant Krishna Shende

---

## Overview

This repository contains a menu-driven C program (`linked_allocation.c`) that simulates **Linked File Allocation** in an operating system. Files are stored across non-contiguous simulated disk blocks (`0` to `49`) and linked together as a block chain ending in `NULL`, demonstrating how linked allocation eliminates external fragmentation.

### Key Features

- **Simulated Disk (`MAX = 50`):** Tracks allocation status (`0 = Free`, `1 = Allocated`) for 50 fixed-size disk blocks (`0–49`).
- **File Table (`MAX_FILES = 10`):** Supports up to 10 files, storing each file's name (up to 19 characters), ordered block list, and block count.
- **Interactive Non-Contiguous Allocation:** Lets users choose specific block numbers while validating against out-of-range indices, already allocated blocks, and duplicate selections within the same file.
- **Block Chain Display:** Prints every allocated file and its complete linked chain (`b1 -> b2 -> ... -> NULL`).
- **File Retrieval:** Searches for a file by name and displays both its block list and linked block chain.
- **Disk Block Status:** Displays the real-time status (`Allocated` or `Free`) of all 50 disk blocks.

---

## Repository Structure

```text
.
├── linked_allocation.c                              # C source code (exact implementation from the CCA report)
├── Linked_File_Allocation_CCA_Report_Batch_12_Final.docx  # Complete Operating Systems CCA Report
└── README.md                                        # Project documentation
```

---

## How to Compile and Run (VS Code / Terminal)

### Prerequisites

- **GCC** (GNU Compiler Collection — e.g., MinGW-w64 on Windows or `gcc` on Linux/macOS)
- **Visual Studio Code** with the C/C++ extension (optional, for editing and running in the integrated terminal)

### Compile & Run in VS Code Terminal

1. Open the project folder in **VS Code**.
2. Open the integrated terminal (`Ctrl + \``).
3. Compile the program:

```bash
gcc linked_allocation.c -o linked_allocation
```

4. Run the executable:

- **Windows (PowerShell / Command Prompt):**
  ```powershell
  .\linked_allocation
  ```
- **Linux / macOS:**
  ```bash
  ./linked_allocation
  ```

---

## Program Structure

| Function | Description |
| :--- | :--- |
| `allocateFile()` | Reads file name and block count, validates each chosen disk block (`0–49`, free, non-duplicate), marks blocks as allocated, and stores the file record. |
| `displayFiles()` | Lists all allocated files along with their linked block chains ending in `NULL`. |
| `retrieveFile()` | Searches the file table by name using `strcmp()` and prints the file's data blocks and linked chain. |
| `displayDisk()` | Prints the status (`Allocated` or `Free`) of all 50 disk blocks (`0–49`). |
| `main()` | Runs the menu-driven `do-while` loop dispatching choices `1` through `5`. |

---

## Sample Output

```text
===== LINKED FILE ALLOCATION =====
1. Allocate File
2. Display Files and Block Chain
3. Retrieve File
4. Display Disk Status
5. Exit

Enter your choice: 1

Enter file name: report.txt
Enter number of blocks required: 4

Select 4 disk blocks (0 to 49):
Enter block number 1: 5
Enter block number 2: 12
Enter block number 3: 18
Enter block number 4: 25

File 'report.txt' allocated successfully!

Enter your choice: 2

--- FILE ALLOCATION DETAILS ---

File Name: report.txt
Block Chain: 5 -> 12 -> 18 -> 25 -> NULL

Enter your choice: 3

Enter file name to retrieve: report.txt

File 'report.txt' retrieved successfully!
Blocks containing file data: 5 12 18 25 
Block Chain: 5 -> 12 -> 18 -> 25 -> NULL
```

---

## Group Members (Batch 12)

| Sl. No. | Student Name | USN |
| :---: | :--- | :--- |
| 1 | Triveni Shrikant Hiremath | `2JI25CS164` |
| 2 | Vaibhav Marganache | `2JI25CS165` |
| 3 | Vardhaman Prakash Nandeshwar | `2JI25CS166` |
| 4 | Vedant Mayur Tudavekar | `2JI25CS167` |
| 5 | Vidhya Shankar Malave | `2JI25CS168` |

---

## References

1. Operating Systems (`1BCS304`), CCA Report Template, Jain College of Engineering, Academic Year 2026–2027.
2. Abraham Silberschatz, Peter B. Galvin, and Greg Gagne, *Operating System Concepts*, 10th Edition, Wiley.
3. Brian W. Kernighan and Dennis M. Ritchie, *The C Programming Language*, 2nd Edition, Prentice Hall.
