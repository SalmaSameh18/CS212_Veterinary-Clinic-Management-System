Veterinary Clinic Management System
CS212 – Data Structures | Project Idea #17
Misr University for Science & Technology (MUST) – College of Information Technology
Fall 2026–2027 | Section 7182 | Team 17
1. About the project
This is a console program written in C++ for a small veterinary clinic. With it, the clinic staff can register pets, put them in a waiting line, treat them one by one, keep a log of the finished visits, and look up the pets' records.
The program is menu-driven, so you just choose a number and the program does the job. We built all the data structures ourselves using pointers and arrays. We did not use any ready-made STL containers (like `std::stack`, `std::queue`, `std::list` or `std::map`).
2. How the clinic works (step by step)
Register: the user enters the pet's data. The program checks it, then saves the pet in the linked list and also in the BST.
Check-in: the user chooses a registered pet and puts it in the waiting queue with an urgency level (0 = Normal, 1 = Urgent, 2 = Emergency). Emergency pets go first, and pets with the same urgency are served in the order they came.
Complete visit: the first pet in the queue is taken out. The vet writes a treatment note, and the pet's record is updated in the list and in the BST.
Visit log: after the visit, a line about it is pushed on the stack. The latest visit is always on top, so we can see it first or remove it (undo).
Other things we can do: search by ID or by name, sort the pets by name, update a pet, or delete a pet. When a pet is deleted, it is also removed from the waiting queue.
3. Data structures we used
Data structure	Class name	What we used it for	Why we chose it
Singly Linked List	`PetList`	Stores all the pets' information	We can add and delete pets easily without moving other records
Binary Search Tree	`PetBST`	Finds a pet quickly by its ID	Searching is faster than going through the whole list
Priority Queue (array)	`PetQueue`	The waiting room	Urgent pets can go first, and the others wait in order
Stack (array)	`VisitStack`	Log of the latest finished visits	The last visit is the first one we want to see (LIFO)
Searching and sorting
Search by ID: BST search, because every pet has a unique ID.
Search by name: linear search, because many pets can have the same name, so we check all of them.
Sort by name: insertion sort. We chose it because it is easy and we only have up to 100 pets. The sort is done on a copy of the data, so the original records are not changed.
4. Project files
```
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
File	What is inside
`Pet.h`	The `Pet` struct (id, name, species, age, gender, owner, phone, medical note)
`Pet_List.h`, `Pet_List.cpp`	The linked list `PetList`
`pet_BST.h`, `Pet_BST.cpp`	The binary search tree `PetBST`
`Pet_Queue.h`, `Pet_Queue.cpp`	The priority queue `PetQueue` (max 100)
`Pet_Stack.h`, `Pet_Stack.cpp`	The stack `VisitStack` (max 100)
`Pet_Clinic_Operations.h`, `Pet_Clinic_Operation.cpp`	The `ClinicOperations` class: validation, searching, sorting and the menu
`pet_main.h`, `pet_main.cpp`	The `main()` function that starts the program
5. How to compile and run
You need a C++ compiler like g++. Open the terminal inside the `Source_Code` folder.
Windows (PowerShell / CMD)
```
g++ -std=c++17 -Wall -Wextra pet_main.cpp Pet_List.cpp Pet_BST.cpp Pet_Queue.cpp Pet_Stack.cpp Pet_Clinic_Operation.cpp -o clinic_app.exe
.\clinic_app.exe
```
Linux / macOS / Git Bash
```
g++ -std=c++17 -Wall -Wextra pet_main.cpp Pet_List.cpp Pet_BST.cpp Pet_Queue.cpp Pet_Stack.cpp Pet_Clinic_Operation.cpp -o clinic_app
./clinic_app
```
If you get an error that a file is not found, check that the file names are written exactly like in the list above.
6. Menu
```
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
7. What the program checks (validation)
If you type letters instead of a number, the program shows a message and asks again. It does not crash.
The pet ID must be bigger than 0 and not used before.
The text fields can't be empty and the age can't be negative.
You can't check in a pet that is not registered, and you can't add the same pet to the queue twice.
If the queue, stack or list is empty, the program shows a message instead of doing the operation.
The maximum number of pets is 100, so the program tells you when it is full.
8. Time complexity (Big-O)
Part	Operation	Time
Linked list	insert, search, delete, update	O(n)
Linked list	display	O(n)
BST	insert, search, delete, update (average)	O(log n)
BST	worst case (IDs entered in order)	O(n)
BST	inorder / preorder	O(n)
Queue	enqueue, dequeue	O(n)
Queue	front, rear, size, isEmpty	O(1)
Stack	push, pop, peek, size, isEmpty	O(1)
Linear search by name	search	O(n)
Insertion sort by name	sort	O(n²)
The queue operations are O(n) because we keep the array ordered by priority, so we need to move some elements when we add or remove.
9. Limitations
The program can store only 100 pets, and the queue and stack are also limited to 100.
The BST is not balanced. If the IDs are entered in order (1, 2, 3, 4...), it becomes like a linked list and searching gets slower.
The data is not saved to a file. When we close the program, everything is deleted.
10. Team members
Registered Practical Section: 7182
Team Number: 17
#	Name	University ID	Part
1	Salma Sameh Ahmed	200067927	PetBST (`pet_BST.h`, `Pet_BST.cpp`) and search by ID
2	Malak Sherif Abdelaziz	200076464	PetList (`Pet_List.h`, `Pet_List.cpp`) and `Pet.h`
3	Dalia Mahmoud Muhyi	200069159	PetQueue (`Pet_Queue.h`, `Pet_Queue.cpp`) and the check-in part
4	Nagwa Hossam Khalil	200068520	VisitStack (`Pet_Stack.h`, `Pet_Stack.cpp`) and the visit log
5	Arwa Tamer Mohamed	200067685	ClinicOperations, validation, sorting and putting everything together
