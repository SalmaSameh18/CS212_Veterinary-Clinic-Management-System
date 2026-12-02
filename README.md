# Veterinary Clinic Management System

**CS212 – Data Structures | Project Idea #17**

**Misr University for Science & Technology (MUST) – College of Information Technology**

**Fall 2026–2027 | Section 7182 | Team 17**

---

## **1. About the Project**

This is a console program written in C++ for a small veterinary clinic. With it, the clinic staff can register pets, put them in a waiting line, treat them one by one, keep a log of the finished visits, and look up the pets' records.

The program is menu-driven, so you just choose a number and the program does the job. We built all the data structures ourselves using pointers and arrays. We did not use any ready-made STL containers (like `std::stack`, `std::queue`, `std::list`, or `std::map`).

## **2. How the Clinic Works (Step by Step)**

1. **Register:** The user enters the pet's data. The program checks it, then saves the pet in the linked list and also in the BST.

2. **Check-in:** The user chooses a registered pet and puts it in the waiting queue with an urgency level:
   - `0 = Normal`
   - `1 = Urgent`
   - `2 = Emergency`

   Emergency pets go first, and pets with the same urgency are served in the order they came.

3. **Complete Visit:** The first pet in the queue is taken out. The vet writes a treatment note, and the pet's record is updated in the list and in the BST.

4. **Visit Log:** After the visit, a line about it is pushed onto the stack. The latest visit is always on top, so we can see it first or remove it (undo).

5. **Other Operations:** The system can also:
   - Search by ID or by name.
   - Sort pets by name.
   - Update a pet's record.
   - Delete a pet's record.
   - Remove a deleted pet from the waiting queue.

## **3. Data Structures Used**

| Data Structure | Class Name | Purpose | Why We Chose It |
|---|---|---|---|
| Singly Linked List | `PetList` | Stores all pets' information | Allows adding and deleting pets without moving other records. |
| Binary Search Tree | `PetBST` | Finds a pet quickly by its ID | Searching is faster than going through the whole list on average. |
| Priority Queue (Array) | `PetQueue` | Manages the waiting room | Urgent pets can go first, while pets with equal priority wait in order. |
| Stack (Array) | `VisitStack` | Stores the latest completed visits | The last visit is the first one we want to see (LIFO). |

### **Searching and Sorting**

| Operation | Algorithm | Description |
|---|---|---|
| Search by ID | BST Search | Uses the pet's unique ID to find its record. |
| Search by Name | Linear Search | Checks all pets because multiple pets can have the same name. |
| Sort by Name | Insertion Sort | Sorts a copy of the data without changing the original records. |

We chose Insertion Sort because it is simple and suitable for our maximum of 100 pets.

## **4. Project Files**

### **Project Structure**

```text
CS212_Veterinary_Clinic/
├── README.md
├── Source_Code/
│   ├── Pet.h
│   ├── pet_BST.h
│   ├── Pet_BST.cpp
│   ├── Pet_List.h
│   ├── Pet_List.cpp
│   ├── Pet_Queue.h
│   ├── Pet_Queue.cpp
│   ├── Pet_Stack.h
│   ├── Pet_Stack.cpp
│   ├── Pet_Clinic_Operations.h
│   ├── Pet_Clinic_Operation.cpp
│   ├── pet_main.h
│   └── pet_main.cpp
├── Report.pdf
├── Screenshots/
└── Test_Cases.md
```

### **File Descriptions**

| File | Description |
|---|---|
| `Pet.h` | Contains the `Pet` struct (ID, name, species, age, gender, owner, phone, and medical note). |
| `Pet_List.h`, `Pet_List.cpp` | Implementation of the singly linked list `PetList`. |
| `pet_BST.h`, `Pet_BST.cpp` | Implementation of the binary search tree `PetBST`. |
| `Pet_Queue.h`, `Pet_Queue.cpp` | Implementation of the priority queue `PetQueue` (maximum 100 pets). |
| `Pet_Stack.h`, `Pet_Stack.cpp` | Implementation of the stack `VisitStack` (maximum 100 visits). |
| `Pet_Clinic_Operations.h`, `Pet_Clinic_Operation.cpp` | Contains the `ClinicOperations` class, including validation, searching, sorting, and menu operations. |
| `pet_main.h`, `pet_main.cpp` | Contains the `main()` function that starts the program. |

## **5. How to Compile and Run**

You need a C++ compiler such as `g++`.

Open the terminal inside the `Source_Code` folder.

### **Windows (PowerShell / CMD)**

```bash
g++ -std=c++17 -Wall -Wextra pet_main.cpp Pet_List.cpp Pet_BST.cpp Pet_Queue.cpp Pet_Stack.cpp Pet_Clinic_Operation.cpp -o clinic_app.exe

.\clinic_app.exe
```

### **Linux / macOS / Git Bash**

```bash
g++ -std=c++17 -Wall -Wextra pet_main.cpp Pet_List.cpp Pet_BST.cpp Pet_Queue.cpp Pet_Stack.cpp Pet_Clinic_Operation.cpp -o clinic_app

./clinic_app
```

**Note:** If you get an error saying that a file was not found, check that the file names are written exactly as they appear in the project structure.

## **6. Program Menu**

```text
========== VETERINARY CLINIC MENU ==========
1. Register New Pet
2. Check In Pet to Waiting Queue (Priority)
3. Complete Next Visit (Queue -> Update Record -> Stack)
4. Undo / Pop Last Visit Log (Stack)
5. Search Pet by ID (BST)
6. Search Pet by Name (Linear Search)
7. Sort & Display Pets by Name (Insertion Sort)
8. Update Pet Record
9. Delete Pet Record
10. Display Full System Overview
0. Exit
```

## **7. Input Validation**

The program checks user input to prevent invalid operations:

- If you type letters instead of a number, the program displays a message and asks again.
- The pet ID must be greater than `0` and must not have been used before.
- Text fields cannot be empty.
- The pet's age cannot be negative.
- You cannot check in a pet that is not registered.
- You cannot add the same pet to the waiting queue twice.
- If the queue, stack, or list is empty, the program displays a message instead of performing the operation.
- The maximum number of pets is `100`, and the program notifies the user when the list is full.

## **8. Time Complexity (Big-O)**

| Data Structure | Operation | Time Complexity |
|---|---|---|
| Linked List | Insert, Search, Delete, Update | `O(n)` |
| Linked List | Display | `O(n)` |
| BST | Insert, Search, Delete, Update (Average) | `O(log n)` |
| BST | Worst Case (IDs entered in order) | `O(n)` |
| BST | Inorder / Preorder Traversal | `O(n)` |
| Priority Queue | Enqueue, Dequeue | `O(n)` |
| Priority Queue | Front, Rear, Size, IsEmpty | `O(1)` |
| Stack | Push, Pop, Peek, Size, IsEmpty | `O(1)` |
| Linear Search | Search by Name | `O(n)` |
| Insertion Sort | Sort by Name | `O(n²)` |

**Why are Queue operations O(n)?**

The queue operations are `O(n)` because we keep the array ordered by priority. Therefore, we may need to move some elements when adding or removing pets.

## **9. Limitations**

- The program can store only 100 pets. The queue and stack are also limited to 100 elements.
- The BST is not balanced. If IDs are entered in order (1, 2, 3, 4, ...), it can become similar to a linked list, making searching slower.
- The data is not saved to a file. When the program closes, all stored data is lost.

## **10. Team Members**

**Registered Practical Section:** 7182

**Team Number:** 17

| No. | Name | University ID | Responsibility |
|---|---|---|---|
| 1 | Salma Sameh Ahmed | `200067927` | `PetBST` (`pet_BST.h`, `Pet_BST.cpp`) and search by ID |
| 2 | Malak Sherif Abdelaziz | `200076464` | `PetList` (`Pet_List.h`, `Pet_List.cpp`) and `Pet.h` |
| 3 | Dalia Mahmoud Muhyi | `200069159` | `PetQueue` (`Pet_Queue.h`, `Pet_Queue.cpp`) and the check-in part |
| 4 | Nagwa Hossam Khalil | `200068520` | `VisitStack` (`Pet_Stack.h`, `Pet_Stack.cpp`) and the visit log |
| 5 | Arwa Tamer Mohamed | `200067685` | `ClinicOperations`, validation, sorting, and integration of all components |

---

**Project:** Veterinary Clinic Management System

**Course:** CS212 – Data Structures

**University:** Misr University for Science & Technology (MUST)

**Academic Year:** Fall 2026–2027
