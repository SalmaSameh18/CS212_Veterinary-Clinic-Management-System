# Veterinary Clinic Management System

## 1. Project Overview

The **Veterinary Clinic Management System** is a console-based C++
application designed to help manage pet records and organize veterinary
clinic operations.

The system allows users to register pets, check pets in for visits,
manage the waiting queue according to priority, complete visits, search
and update pet records, delete records, and view visit history.

The project uses manually implemented data structures to organize and
manage the clinic's data.

## 2. Main Features

-   **Register New Pet:** Add a new pet with its information and a
    unique ID.
-   **Check In Pet:** Add a registered pet to the waiting queue with a
    priority level.
-   **Complete Next Visit:** Process the next pet in the priority queue,
    update its medical note, and save the visit in the history.
-   **Remove Last Visit Log:** Remove the most recent visit from the
    visit history.
-   **Search Pet by ID:** Find a pet using its unique ID through the
    Binary Search Tree.
-   **Search Pet by Name:** Find pets by name using Linear Search.
-   **Sort Pets by Name:** Display pets alphabetically using Insertion
    Sort. Sorting is performed on a copy of the records.
-   **Update Pet Record:** Modify a pet's stored information.
-   **Delete Pet Record:** Remove a pet's record.
-   **Display System Overview:** Display the available pet records and
    system information.

### Priority Levels

  Priority Value   Priority Level
  ---------------- ----------------
  0                Normal
  1                Urgent
  2                Emergency

Pets with higher priority values are served before pets with lower
priority values. Pets with the same priority are served in FIFO order.

## 3. Data Structures and Algorithms

The project uses the following manually implemented data structures and
algorithms:

  -----------------------------------------------------------------------
  Data Structure /        Class / Implementation  Purpose
  Algorithm                                       
  ----------------------- ----------------------- -----------------------
  Singly Linked List      `PetList`               Store and manage pet
                                                  records

  Binary Search Tree      `PetBST`                Search for pets using
  (BST)                                           their IDs

  Priority Queue          `PetQueue`              Organize waiting pets
                                                  according to priority

  Stack                   `VisitStack`            Store and manage recent
                                                  visit history

  Linear Search           Search by name          Find pets by their
                                                  names

  Insertion Sort          Sort by name            Display pet records
                                                  alphabetically
  -----------------------------------------------------------------------

The data structures are implemented manually using arrays and pointers
rather than ready-made STL containers such as `std::stack`,
`std::queue`, `std::list`, or `std::map`.

## 4. Project Structure

``` text
CS212_Veterinary-Clinic-Management-System/
├── README.md
├── project_report.pdf
├── Test_Cases.md
├── Screenshots/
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
    ├── Pet_Clinic_Operations.h
    ├── Pet_Clinic_Operation.cpp
    ├── pet_main.h
    └── pet_main.cpp
```

### File Descriptions

-   `Pet.h`: Contains the `Pet` structure and pet information.
-   `pet_BST.h` and `Pet_BST.cpp`: Binary Search Tree implementation.
-   `Pet_List.h` and `Pet_List.cpp`: Singly Linked List implementation.
-   `Pet_Queue.h` and `Pet_Queue.cpp`: Priority Queue implementation.
-   `Pet_Stack.h` and `Pet_Stack.cpp`: Stack implementation for visit
    history.
-   `Pet_Clinic_Operations.h` and `Pet_Clinic_Operation.cpp`: Clinic
    operations and coordination between data structures.
-   `pet_main.h` and `pet_main.cpp`: Main program and menu.

## 5. Setup Instructions

### Requirements

-   A C++ compiler that supports C++17.
-   Git to clone the repository.
-   A terminal or command prompt.

### Clone the Repository

``` bash
git clone https://github.com/SalmaSameh18/CS212_Veterinary-Clinic-Management-System.git
```

Move into the project folder:

``` bash
cd CS212_Veterinary-Clinic-Management-System
```

### Install a C++ Compiler

-   **Windows:** Install MinGW-w64 or use a C++ environment that
    includes `g++`.
-   **Linux (Ubuntu/Debian):**

``` bash
sudo apt update
sudo apt install g++
```

-   **macOS:**

``` bash
xcode-select --install
```

Check that the compiler is installed:

``` bash
g++ --version
```

Move into the source-code directory:

``` bash
cd Source_code
```

## 6. Compilation and Execution

### Compile the Project

Run the following command from inside the `Source_code` directory:

**Windows:**

``` bash
g++ -std=c++17 -Wall -Wextra pet_main.cpp Pet_List.cpp Pet_BST.cpp Pet_Queue.cpp Pet_Stack.cpp Pet_Clinic_Operation.cpp -o clinic_app.exe
```

**Linux / macOS:**

``` bash
g++ -std=c++17 -Wall -Wextra pet_main.cpp Pet_List.cpp Pet_BST.cpp Pet_Queue.cpp Pet_Stack.cpp Pet_Clinic_Operation.cpp -o clinic_app
```

### Run the Application

**Windows:**

``` bash
.\clinic_app.exe
```

**Linux / macOS:**

``` bash
./clinic_app
```

## 7. How to Use the Program

After running the application, the main menu appears:

``` text
========== VETERINARY CLINIC MENU ==========
1. Register New Pet
2. Check In Pet to Waiting Queue (Priority)
3. Complete Next Visit
4. Remove Last Visit Log
5. Search Pet by ID (BST)
6. Search Pet by Name (Linear Search)
7. Sort & Display Pets by Name (Insertion Sort)
8. Update Pet Record
9. Delete Pet Record
10. Display Full System Overview
0. Exit
```

Enter the number of the operation you want to perform, then follow the
instructions displayed by the program.

### Example Usage

  -----------------------------------------------------------------------
  Step                    Operation               Description
  ----------------------- ----------------------- -----------------------
  1                       Register New Pet        Enter the pet's
                                                  information and assign
                                                  a unique ID

  2                       Check In Pet            Enter the pet ID and
                                                  select its priority

  3                       Complete Next Visit     Process the next pet in
                                                  the waiting queue

  4                       Search Pet              Search for a pet using
                                                  its ID or name

  5                       Sort Pets               Display pet records in
                                                  alphabetical order
  -----------------------------------------------------------------------

## 8. Input Validation

The system includes input validation to help prevent invalid data and
operations:

-   Pet IDs must be greater than zero and unique.
-   Required text fields must not be empty.
-   Pet age must not be negative.
-   Only registered pets can be checked in.
-   A pet cannot be added to the waiting queue more than once at the
    same time.
-   Invalid numeric input is handled.
-   Operations on empty data structures are checked.
-   The system supports a maximum of 100 pet records.

## 9. Limitations

-   The system has a fixed maximum capacity of 100 pet records.
-   The waiting queue and visit-history stack have fixed capacities.
-   Data is stored in memory and is not saved permanently after the
    program closes.
-   The Binary Search Tree is not self-balancing.
-   Priority values are expected to follow the defined levels: 0, 1, and
    2.
-   If the visit-history stack is full, a completed visit may not be
    saved in the history.

## 10. Team Members and Responsibilities

  ---------------------------------------------------------------------------
  No.               Team Member       Student ID        Responsibility
  ----------------- ----------------- ----------------- ---------------------
  1                 Salma Sameh Ahmed 200067927         `PetBST` and search
                                                        by ID

  2                 Malak Sherif      200076464         `PetList` and `Pet.h`
                    Abdelaziz                           

  3                 Dalia Mahmoud     200069159         `PetQueue` and
                    Muhyi                               check-in operations

  4                 Nagwa Hossam      200068520         `VisitStack` and
                    Khalil                              visit history

  5                 Arwa Tamer        200067685         `ClinicOperations`,
                    Mohamed                             validation, sorting,
                                                        and integration
  ---------------------------------------------------------------------------
