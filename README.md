<h1 align="center">Veterinary Clinic Management System</h1>

<p align="center">
  <strong>CS212 – Data Structures | Project Idea #17</strong><br>
  <strong>Misr University for Science and Technology (MUST) – Faculty of Information Technology</strong>
</p>

<p align="center">
  <strong>Academic Year:</strong> Fall 2026–2027<br>
  <strong>Practical Section:</strong> 7182<br>
  <strong>Team:</strong> 17
</p>

---

## 1. Project Overview

The **Veterinary Clinic Management System** is a console-based C++ application that helps a veterinary clinic manage pet records and organize its daily work.

Users can register pets, check pets in for visits, manage the waiting queue by priority, complete visits, search, sort, update and delete pet records, and view the visit history.

All data structures in the project are implemented manually by the team.

## 2. Main Features

| # | Feature | Description |
|:---:|---|---|
| `1` | **Register New Pet** | Add a new pet with its information and a unique positive ID. |
| `2` | **Check In Pet** | Add a registered pet to the waiting queue with a priority level. |
| `3` | **Complete Next Visit** | Take the next pet from the priority queue, update its medical note and save the visit in the history. |
| `4` | **Undo / Pop Last Visit Log** | Remove and show the most recent visit from the visit history. |
| `5` | **Search Pet by ID** | Find a pet by its unique ID using the Binary Search Tree. |
| `6` | **Search Pet by Name** | Find all pets with a given name using Linear Search. |
| `7` | **Sort Pets by Name** | Display the pets alphabetically using Insertion Sort. Sorting is done on a copy of the records. |
| `8` | **Update Pet Record** | Change every field of a pet's record except its ID. |
| `9` | **Delete Pet Record** | Remove a pet's record from the list and the BST, and from the waiting queue if it is waiting. |
| `10` | **Display System Overview** | Display the sizes of all structures, all pet records, the BST inorder and preorder traversals, the waiting queue and the visit history. |
| `0` | **Exit** | Close the program safely. |

### Priority Levels

| Priority Value | Priority Level |
|:---:|---|
| `0` | Normal |
| `1` | Urgent |
| `2` | Emergency |

Pets with a higher priority value are served first. Pets with the same priority are served in arrival order (FIFO).

## 3. Data Structures and Algorithms

| Data Structure / Algorithm | Class / Implementation | Purpose |
|---|---|---|
| Singly Linked List | `PetList` | Store and manage all pet records. |
| Binary Search Tree (BST) | `PetBST` | Find pets quickly by their ID. |
| Priority Queue (array-based) | `PetQueue` | Order the waiting pets by priority. |
| Stack (array-based) | `VisitStack` | Keep the history of completed visits (newest first). |
| Linear Search | `searchPetByName()` | Find pets by their names. |
| Insertion Sort | `sortPetsByName()` | Display pet records alphabetically. |

The data structures are implemented manually using arrays and pointers. The project does not use ready-made STL containers such as `std::stack`, `std::queue`, `std::list` or `std::map`.

## 4. Project Structure

```text
CS212_Veterinary-Clinic-Management-System/
├── README.md
├── project_report.pdf
├── Test_Cases.md
├── Screenshots/
│   ├── *.png                 (execution screenshots)
│   ├── fill_100.txt          (sample input for TC-34)
│   └── fill_100_output.txt   (program output for that input)
└── Source_code/
    ├── Pet.h
    ├── pet_BST.h
    ├── Pet_BST.cpp
    ├── Pet_List.h
    ├── Pet_List.cpp
    ├── Pet_Queue.h
    ├── Pet_Queue.cpp
    ├── Pet_Stack.h
    ├── Pet_Stack.cpp
    ├── Pet_Clinic_Operation.h
    ├── Pet_Clinic_Operation.cpp
    ├── pet_main.h
    ├── pet_main.cpp
    └── clinic_app.exe        (Windows build of the final code)
```

### File Descriptions

| File | Description |
|---|---|
| `Pet.h` | The `Pet` structure (pet information). |
| `pet_BST.h`, `Pet_BST.cpp` | Binary Search Tree implementation. |
| `Pet_List.h`, `Pet_List.cpp` | Singly Linked List implementation. |
| `Pet_Queue.h`, `Pet_Queue.cpp` | Priority Queue implementation. |
| `Pet_Stack.h`, `Pet_Stack.cpp` | Stack implementation for the visit history. |
| `Pet_Clinic_Operation.h`, `Pet_Clinic_Operation.cpp` | Clinic operations, input validation, searching, sorting, the menu and the coordination between the data structures. |
| `pet_main.h`, `pet_main.cpp` | Program entry point: creates the data structures and starts the menu. |
| `clinic_app.exe` | Ready-built Windows executable of the final code (it can also be rebuilt with the commands in Section 6). |
| `Screenshots/fill_100.txt` | Sample input that registers one pet and completes 101 visits, used for TC-34 (full visit stack). |
| `Screenshots/fill_100_output.txt` | The program's output for `fill_100.txt`. |

## 5. Setup Instructions

### Requirements

- A C++ compiler that supports **C++17** (for example `g++`).
- **Git**, to clone the repository.
- A terminal or command prompt.

### Clone the Repository

```bash
git clone https://github.com/SalmaSameh18/CS212_Veterinary-Clinic-Management-System.git
cd CS212_Veterinary-Clinic-Management-System
```

## 6. Compilation and Execution

First move into the source-code folder:

```bash
cd Source_code
```

### Windows

Compile:

```powershell
g++ -std=c++17 -Wall -Wextra pet_main.cpp Pet_List.cpp Pet_BST.cpp Pet_Queue.cpp Pet_Stack.cpp Pet_Clinic_Operation.cpp -o clinic_app.exe; if ($?) { .\clinic_app.exe }
```

Run:

```powershell
.\clinic_app.exe
```

### Linux / macOS

Compile:

```bash
g++ -std=c++17 -Wall -Wextra pet_main.cpp Pet_List.cpp Pet_BST.cpp Pet_Queue.cpp Pet_Stack.cpp Pet_Clinic_Operation.cpp -o clinic_app.exe; if ($?) { .\clinic_app.exe }
```

Run:

```bash
./clinic_app
```

### Run with the Sample Input (optional)

The file `Screenshots/fill_100.txt` repeats TC-34 automatically (101 visits for one pet, then the system overview).

Windows (Command Prompt):

```bat
clinic_app.exe < ..\Screenshots\fill_100.txt
```

Windows (PowerShell):

```powershell
Get-Content ..\Screenshots\fill_100.txt | .\clinic_app.exe
```

Linux / macOS:

```bash
tr -d '\r' < ../Screenshots/fill_100.txt | ./clinic_app
```

## 7. How to Use the Program

After the program starts, the main menu appears:

```text
========== VETERINARY CLINIC MENU ==========
1. Register New Pet
2. Check In Pet to Waiting Queue (Priority)
3. Complete Next Visit (Queue -> Update Record -> Stack )
4. Undo / Pop last visit Log (Stack)
5. Search Pet by ID (BST)
6. Search Pet by Name (Linear Search)
7. Sort & Display Pets by Name (Insertion Sort)
8. Update Pet Record
9. Delete Pet Record
10. Display Full System Overview
0. Exit
```

Type the number of the operation you want, then follow the instructions shown by the program. The menu appears again after every operation until you choose `0`.

### Example Usage

| Step | Operation | What to do |
|:---:|---|---|
| 1 | Register New Pet (1) | Enter the pet's information and a unique ID. |
| 2 | Check In Pet (2) | Enter the pet ID and choose its priority (`0`, `1` or `2`). |
| 3 | Complete Next Visit (3) | The pet with the highest priority is treated; enter the treatment note. |
| 4 | Search Pet (5 or 6) | Search for a pet by its ID or by its name. |
| 5 | Sort Pets (7) | Display all pet records in alphabetical order. |
| 6 | System Overview (10) | Check the state of all data structures. |

## 8. Input Validation

The system checks the input to prevent invalid data and operations:

- Pet IDs must be greater than zero and unique.
- Pet name, species and owner name must not be empty.
- Pet age must not be negative.
- Only registered pets can be checked in.
- The priority must be `0`, `1` or `2`.
- A pet cannot be in the waiting queue more than once at the same time.
- Non-numeric input where a number is expected is rejected, and the user is asked again.
- Operations on empty data structures show a clear message instead of failing.
- The system supports a maximum of **100 pet records**.

## 9. Limitations

- The system has a fixed maximum capacity of 100 pet records.
- The waiting queue and the visit-history stack have fixed capacities (100 entries each).
- Data is stored in memory only and is lost when the program closes.
- The Binary Search Tree is not self-balancing, so IDs entered in increasing order make searching by ID slower.
- If the visit-history stack is full, a completed visit is not saved in the history.
- Undoing a visit log does not restore the previous medical note.

## 10. Team Members and Responsibilities

| No. | Team Member | Student ID | Responsibility |
|:---:|---|:---:|---|
| 1 | Malak Sherif Abdelaziz | `200076464` | `PetList` and `Pet.h`. |
| 2 | Salma Sameh Ahmed | `200067927` | `PetBST` and search by ID. |
| 3 | Dalia Mahmoud Muhyi | `200069159` | `PetQueue` and check-in operations. |
| 4 | Nagwa Hossam Khalil | `200068520` | `VisitStack` and visit history. |
| 5 | Arwa Tamer Mohamed | `200067685` | `ClinicOperations`, validation, searching, sorting, the menu and integration. |

---

<p align="center">
  <strong>CS212 – Data Structures Project</strong>
</p>
