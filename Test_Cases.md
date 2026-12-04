Test Cases – Veterinary Clinic Management System
CS212 – Data Structures | Project Idea #17 | Section 7182 | Team 17
The program was compiled with g++ -std=c++17 -Wall -Wextra, and each test was run from the main menu of the console application. Actual Result is the real output of the program. Screenshots of every test are in the project report (Sections 7.8 and 7.9).
Priority levels: 0 = normal, 1 = urgent, 2 = emergency.
Summary
#	Feature	Test Cases	Passed
1	Register new pet (option 1)	TC-01 – TC-09	9 / 9
2	Check-in to the priority queue (option 2)	TC-10 – TC-12	3 / 3
3	Complete visit and visit stack (options 3, 4)	TC-13 – TC-14	2 / 2
4	Search and sort (options 5, 6, 7)	TC-15 – TC-17	3 / 3
5	Update, delete and system overview (options 8, 9, 10)	TC-18 – TC-20	3 / 3
6	Empty states, not-found cases and error handling	TC-21 – TC-36	16 / 16
	Total	36	36 / 36
1. Registering New Pets (Option 1)
Expected result for every row: the pet is accepted and the program prints Pet "<name>" (ID: <id>) registered successfully.
TC	ID	Name	Species	Age	Gender	Owner	Phone	Medical Note	Actual Result	Status
TC-01	100	Joy	Dog	1	Male	Karma	01020056565	Nail trimming and ear cleaning	Registered successfully	✅ PASS
TC-02	101	Meme	Cat	2	Female	Lucy	01000000005	Annual checkup and rabies vaccination	Registered successfully	✅ PASS
TC-03	102	Mohsen	Turtle	5	Male	Mostafa	01076453879	Deep wound bleeding on head	Registered successfully	✅ PASS
TC-04	103	Tom	Cat	3	Male	Gamal	01056464646	Difficulty breathing and high fever	Registered successfully	✅ PASS
TC-05	104	Lili	Cat	2	Female	Lina	01098763524	Checkup	Registered successfully	✅ PASS
TC-06	105	Coco	Rabbit	1	Female	Bela	01087654567	Checkup	Registered successfully	✅ PASS
TC-07	106	Cleo	Turtle	2	Male	Khadija	01065476856	Checkup	Registered successfully	✅ PASS
TC-08	107	Liza	Cat	1	Female	Liza	01087654367	Checkup	Registered successfully	✅ PASS
TC-09	108	Zico	Cat	2	Male	Zeyad	01093421321	Checkup	Registered successfully	✅ PASS
2. Waiting Queue Check-In (Option 2)
TC	Test Case	Input	Expected Result	Actual Result	Status
TC-10	Check in a normal-priority pet	ID 101 (Meme), priority 0	Added to the queue with priority 0	Checked in Meme (ID: 101) with priority 0.	✅ PASS
TC-11	Check in an urgent pet	ID 103 (Tom), priority 1	Added to the queue with priority 1	Checked in Tom (ID: 103) with priority 1.	✅ PASS
TC-12	Check in an emergency pet	ID 102 (Mohsen), priority 2	Added to the queue with priority 2	Checked in Mohsen (ID: 102) with priority 2.	✅ PASS
3. Completing Visits and the Visit History Stack (Options 3 and 4)
TC	Test Case	Input	Expected Result	Actual Result	Status
TC-13	Complete the next visit (highest priority first)	Option 3, note: Controlled head bleeding, cleaned wound with antiseptic, prescribed topical ointment	Mohsen (priority 2) is treated first although Meme was checked in earlier; note updated and visit pushed on the stack	Treating Pet: Mohsen (ID: 102, Owner: Mostafa) then Visit completed, medical note updated, and visit logged to stack.	✅ PASS
TC-14	Pop the last visit log (undo)	Option 4	The newest log is popped and shown	Popped latest visit log: Pet #102 (Mohsen) - Controlled head bleeding, cleaned wound with antiseptic, prescribed topical ointment	✅ PASS
4. Search and Sorting (Options 5, 6 and 7)
TC	Test Case	Input	Expected Result	Actual Result	Status
TC-15	Search by ID (BST), existing pet	Option 5, ID 102	The record is shown	Found -> ID: 102, Name: Mohsen, Species: Turtle, Age: 5, Owner: Mostafa, Note: Controlled head bleeding, cleaned wound with antiseptic, prescribed topical ointment	✅ PASS
TC-16	Search by name (linear search), existing pet	Option 6, name Liza	The matching pet is shown	Match -> ID: 107, Name: Liza, Age: 1, Owner: Liza	✅ PASS
TC-17	Sort and display by name (insertion sort)	Option 7	Pets in alphabetical order	Cleo, Coco, Joy, Lili, Liza, Meme, Mohsen, Tom, Zico (9 pets, correct order)	✅ PASS
5. Updating, Deleting Records and System Overview (Options 8, 9 and 10)
TC	Test Case	Input	Expected Result	Actual Result	Status
TC-18	Update an existing pet	Option 8, ID 102; Name Mohsen, Species Turtle, Age 1, Gender Male, Owner Mostafa, Phone 01098765432, Note Deep wound bleeding on head	Record updated in the Linked List and the BST	Pet ID 102 updated in both Linked List and BST.	✅ PASS
TC-19	Delete an existing pet	Option 9, ID 108	The record is removed	Pet ID 108 deleted from records.	✅ PASS
TC-20	Full system overview (populated)	Option 10	Sizes, all records, BST inorder and preorder, queue and stack	List 8, BST 8, Queue 2, Stack 0; pets 100–107 with the new data of 102; inorder and preorder 100 … 107; queue [ID: 103, P:1] -> [ID: 101, P:0]; Visit history stack is empty.	✅ PASS
6. Empty States, Not-Found Cases and Error Handling
TC	Test Case	Input	Expected Result	Actual Result	Status
TC-21	Overview of an empty system	Option 10 with no data	All sizes 0 and empty messages	All sizes 0; No pet records in the linked list., BST is empty., Waiting queue is empty., Visit history stack is empty.	✅ PASS
TC-22	Register a duplicate ID	Option 1, ID 102	Rejected	Error: A pet with ID 102 already exists.	✅ PASS
TC-23	Register an invalid ID	Option 1, ID -1	Rejected	Error: ID must be greater than 0.	✅ PASS
TC-24	Register a negative age	Option 1, ID 109, age -2	Rejected	Error: Pet age cannot be negative.	✅ PASS
TC-25	Non-numeric menu choice	abs	Rejected; the menu asks again	Invalid input. Please enter a valid integer.	✅ PASS
TC-26	Menu option out of range	19	Rejected; the menu asks again	Invalid menu option. Try again.	✅ PASS
TC-27	End of input (Ctrl+Z) during registration	Option 1, ID 200, then ^Z at the name prompt	Handled without crashing	The species and age prompts are skipped and Invalid input. Please enter a valid integer. is printed; no crash	✅ PASS
TC-28	Check in an unregistered pet	Option 2, ID 109	Rejected	Error: Pet ID 109 not found. Register the pet first.	✅ PASS
TC-29	Check in with a priority that is too high	Option 2, ID 105, priority 99	Rejected	Error: Priority must be between 0 and 2.	✅ PASS
TC-30	Check in with a negative priority	Option 2, ID 105, priority -6	Rejected	Error: Priority must be between 0 and 2.	✅ PASS
TC-31	Complete a visit with an empty queue	Option 3	Message, no crash	No pets currently waiting in the queue.	✅ PASS
TC-32	Undo with an empty stack	Option 4	Message, no crash	Visit history stack is empty. Nothing to undo/pop.	✅ PASS
TC-33	Search by ID, not found	Option 5, ID 1	Not-found message	No pet found with ID 1.	✅ PASS
TC-34	Search by name, not found	Option 6, name Asya	Not-found message	No pet found with name "Asya".	✅ PASS
TC-35	Delete a pet that does not exist	Option 9, ID 109	Error message, no crash	Error: Pet with ID 109 was not found.	✅ PASS
TC-36	Many visits – LIFO order and exit	Many visits logged for one pet, then option 0	Logs shown newest first; clean exit	Visit notes #11 down to #1 shown (LIFO), then Exiting system. Goodbye!	✅ PASS
