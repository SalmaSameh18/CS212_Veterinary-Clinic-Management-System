Veterinary Clinic Management System

CS212 - Data Structures | Project Idea #17 Misr University for Science & Technology (MUST) - College of Information Technology Fall 2026-2027 | Section 7182 | Team 17

1. About the project

This is our CS212 project. It's a C++ console program for a small vet clinic. You can register pets, put them in the waiting line, treat them one by one, see the finished visits, and search for any pet.

You just pick a number from the menu and the program does the rest. All the data structures are written by us with pointers and arrays, so we didn't use STL containers like std::stack, std::queue, std::list or std::map.

2. How the clinic works
Register: you enter the pet's data, the program checks it, then saves the pet in the linked list and in the BST.
Check-in: you pick a registered pet and add it to the waiting queue with an urgency level (0 = Normal, 1 = Urgent, 2 = Emergency). Emergency pets go first. If two pets have the same urgency, the one who came first goes first.
Complete visit: the first pet in the queue comes out, the vet writes a note, and the pet's record is updated in both the list and the BST.
Visit log: after each visit, a line about it is pushed on the stack. The last visit is always on top, so we can see it first or remove it (undo).
Other stuff: search by ID or name, sort pets by name, update a pet, or delete a pet. If you delete a pet that is waiting in the queue, it gets removed from the queue too.
3. Data structures we used
Data structure	Class name	Used for	Why
Singly Linked List	PetList	Stores all the pets' info	Easy to add and delete without moving other records
Binary Search Tree	PetBST	Finding a pet by ID	Faster than checking the whole list one by one
Priority Queue (array)	PetQueue	The waiting room	Urgent pets go first, the rest wait in order
Stack (array)	VisitStack	Log of the latest visits	The last visit is the first one we want to see (LIFO)
Searching and sorting
Search by ID: BST search, because each pet has a unique ID.
Search by name: linear search, because many pets can have the same name, so we have to check all of them.
Sort by name: insertion sort. It's easy to write and we only have up to 100 pets. We sort a copy of the data, so the original records stay the same.
4. Project files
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
File	What's inside
Pet.h	The Pet struct (id, name, species, age, gender, owner, phone, medical note)
Pet_List.h, Pet_List.cpp	The linked list PetList
pet_BST.h, Pet_BST.cpp	The binary search tree PetBST
Pet_Queue.h, Pet_Queue.cpp	The priority queue PetQueue (max 100)
Pet_Stack.h, Pet_Stack.cpp	The stack VisitStack (max 100)
Pet_Clinic_Operations.h, Pet_Clinic_Operation.cpp	The ClinicOperations class: validation, searching, sorting and the menu
pet_main.h, pet_main.cpp	The main() function that starts the program
5. How to compile and run

You need a C++ compiler like g++. Open the terminal inside the Source_Code folder.

Windows (PowerShell / CMD)

g++ -std=c++17 -Wall -Wextra pet_main.cpp Pet_List.cpp Pet_BST.cpp Pet_Queue.cpp Pet_Stack.cpp Pet_Clinic_Operation.cpp -o clinic_app.exe
.\clinic_app.exe

Linux / macOS / Git Bash

g++ -std=c++17 -Wall -Wextra pet_main.cpp Pet_List.cpp Pet_BST.cpp Pet_Queue.cpp Pet_Stack.cpp Pet_Clinic_Operation.cpp -o clinic_app
./clinic_app

If it says a file is not found, check that the file names are exactly the same as in the list above.

6. Menu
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
7. What the program checks
If you type letters instead of a number, it shows a message and asks again. It doesn't crash.
The pet ID must be bigger than 0 and not used before.
Text fields can't be empty and the age can't be negative.
You can't check in a pet that isn't registered, and you can't add the same pet to the queue twice.
If the queue, stack or list is empty, you get a message instead of the operation.
The maximum is 100 pets, and the program tells you when it's full.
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

The queue is O(n) because we keep the array ordered by priority, so we have to move some elements when we add or remove.

9. Limitations
It can only store 100 pets, and the queue and stack are also limited to 100.
The BST is not balanced. If the IDs are entered in order (1, 2, 3, 4...), it turns into something like a linked list and searching gets slower.
Nothing is saved to a file. When you close the program, everything is deleted.
10. Team members

Registered Practical Section: 7182 Team Number: 17

#	Name	University ID	Part
1	Salma Sameh Ahmed	200067927	PetBST (pet_BST.h, Pet_BST.cpp) and search by ID
2	Malak Sherif Abdelaziz	200076464	PetList (Pet_List.h, Pet_List.cpp) and Pet.h
3	Dalia Mahmoud Muhyi	200069159	PetQueue (Pet_Queue.h, Pet_Queue.cpp) and the check-in part
4	Nagwa Hossam Khalil	200068520	VisitStack (Pet_Stack.h, Pet_Stack.cpp) and the visit log
5	Arwa Tamer Mohamed	200067685	ClinicOperations, validation, sorting and putting everything together
