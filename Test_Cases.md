# Veterinary Clinic System — Test Cases

Console application (menu-driven) using: **Linked List**, **BST**, **Priority Queue**, **Stack**, **Linear Search**, **Insertion Sort**.

Priority levels: `0 = normal`, `1 = urgent`, `2 = emergency`.

## Summary

| Section | Feature | Test Cases | Passed | 
| ----- | ----- | ----- | ----- | 
| 1 | Register New Pet (option 1) | TC-01 to TC-09 | 9 / 9 | 
| 2 | Check-In to Priority Queue (option 2) | TC-10 to TC-12 | 3 / 3 | 
| 3 | Complete Visit and Visit Stack (options 3, 4) | TC-13 to TC-14 | 2 / 2 | 
| 4 | Search and Sort (options 5, 6, 7) | TC-15 to TC-17 | 3 / 3 | 
| 5 | Update, Delete Record and System Overview (options 8, 9, 10) | TC-18 to TC-20 | 3 / 3 | 
| 6 | Empty States, Not-Found Cases and Error Handling | TC-21 to TC-37 | 17 / 17 | 
|  | **Total** | **37** | **37 / 37** | 

## 1. Registering New Pets (Option 1)

**Expected result for all:** the pet is accepted and the system prints `Pet "<name>" (ID: <id>) registered successfully.`

| TC | Pet ID | Name | Species | Age | Gender | Owner | Phone | Medical Note | Actual Result | Status | Page | 
| ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | 
| TC-01 | 100 | Joy | Dog | 1 | Male | Karma | 01020056565 | Nail trimming and ear cleaning | Registered successfully | ✅ Pass | 1 | 
| TC-02 | 101 | Meme | Cat | 2 | Female | Lucy | 01000000005 | Annual checkup and rabies vaccination | Registered successfully | ✅ Pass | 2 | 
| TC-03 | 102 | Mohsen | Turtle | 5 | Male | Mostafa | 01076453879 | Deep wound bleeding on head | Registered successfully | ✅ Pass | 2 | 
| TC-04 | 103 | Tom | Cat | 3 | Male | Gamal | 01056464646 | Difficulty breathing and high fever | Registered successfully | ✅ Pass | 3 | 
| TC-05 | 104 | Lili | Cat | 2 | Female | Lina | 01098763524 | checkup | Registered successfully | ✅ Pass | 4 | 
| TC-06 | 105 | Coco | Rabbit | 1 | Female | Bela | 01087654567 | checkup | Registered successfully | ✅ Pass | 5 | 
| TC-07 | 106 | Cleo | Turtle | 2 | Male | Khadija | 01065476856 | checkup | Registered successfully | ✅ Pass | 6 | 
| TC-08 | 107 | Liza | Cat | 1 | Female | Liza | 01087654367 | Checkup | Registered successfully | ✅ Pass | 7 | 
| TC-09 | 108 | Zico | Cat | 2 | Male | Zeyad | 01093421321 | checkup | Registered successfully | ✅ Pass | 8 | 

## 2. Waiting Queue Check-In (Option 2)

| TC | Test Case | Input | Expected Result | Actual Result | Status | Page | 
| ----- | ----- | ----- | ----- | ----- | ----- | ----- | 
| TC-10 | Check in a normal-priority pet | Pet ID `101` (Meme), priority `0` | Pet is added to the queue with priority 0 | `Checked in Meme (ID: 101) with priority 0.` | ✅ Pass | 10 | 
| TC-11 | Check in an urgent pet | Pet ID `103` (Tom), priority `1` | Pet is added to the queue with priority 1 | `Checked in Tom (ID: 103) with priority 1.` | ✅ Pass | 10 | 
| TC-12 | Check in an emergency pet | Pet ID `102` (Mohsen), priority `2` | Pet is added to the queue with priority 2 | `Checked in Mohsen (ID: 102) with priority 2.` | ✅ Pass | 11 | 

## 3. Completing Visits and Visit History Stack (Options 3 and 4)

| TC | Test Case | Input | Expected Result | Actual Result | Status | Page | 
| ----- | ----- | ----- | ----- | ----- | ----- | ----- | 
| TC-13 | Complete next visit (highest priority served first) | Option `3`, treatment note: `Controlled head bleeding, cleaned wound with antiseptic, prescribed topical ointment` | Mohsen (priority 2) is treated first, even though Meme was checked in earlier. Medical note is updated and the visit is pushed to the stack | `Treating Pet: Mohsen (ID: 102, Owner: Mostafa)` then `Visit completed, medical note updated, and visit logged to stack.` | ✅ Pass | 11 | 
| TC-14 | Pop last visit log (undo) | Option `4` | The most recent visit log is popped from the stack and displayed | `Popped latest visit log: Pet #102 (Mohsen) - Controlled head bleeding, cleaned wound with antiseptic, prescribed topical ointment` | ✅ Pass | 11 | 

## 4. Search and Sorting (Options 5, 6, 7)

| TC | Test Case | Input | Expected Result | Actual Result | Status | Page | 
| ----- | ----- | ----- | ----- | ----- | ----- | ----- | 
| TC-15 | Search by ID (BST), existing pet | Option `5`, ID `102` | Pet record is displayed | `Found -> ID: 102, Name: Mohsen, Species: Turtle, Age: 5, Owner: Mostafa, Note: Controlled head bleeding, cleaned wound with antiseptic, prescribed topical ointment` | ✅ Pass | 12 | 
| TC-16 | Search by Name (Linear Search), existing pet | Option `6`, name `Liza` | Matching pet is displayed | `Match -> ID: 107, Name: Liza, Age: 1, Owner: Liza` | ✅ Pass | 12 | 
| TC-17 | Sort and display pets by name (Insertion Sort) | Option `7` | Pets listed in alphabetical order | Cleo, Coco, Joy, Lili, Liza, Meme, Mohsen, Tom, Zico (9 pets, correct alphabetical order) | ✅ Pass | 13 | 

## 5. Updating, Deleting Records and System Overview (Options 8, 9, 10)

| TC | Test Case | Input | Expected Result | Actual Result | Status | Page | 
| ----- | ----- | ----- | ----- | ----- | ----- | ----- | 
| TC-18 | Update an existing pet record | Option `8`, ID `102`. New values: Name `Mohsen`, Species `Turtle`, Age `1`, Gender `Male`, Owner `Mostafa`, Phone `01098765432`, Note `Deep wound bleeding on head` | Record is updated in both the Linked List and the BST | `Pet ID 102 updated in both Linked List and BST.` | ✅ Pass | 14 | 
| TC-19 | Delete an existing pet record | Option `9`, ID `108` | Pet record is deleted from the system | `Pet ID 108 deleted from records.` | ✅ Pass | — | 
| TC-20 | Display full system overview (populated) | Option `10` | Shows structure sizes, all pet records, BST inorder and preorder, waiting queue, and visit stack | Linked List Size: 8, BST Size: 8, Waiting Queue Size: 2, Visit Stack Size: 0. Pets 100 to 107 listed with the updated data for ID 102 (Age 1, new phone). BST Inorder and Preorder: 100, 101, 102, 103, 104, 105, 106, 107. Waiting Queue (Front to Rear): `[ID: 103, P:1] -> [ID: 101, P:0]`. `Visit history stack is empty.` | ✅ Pass | 15–16 | 

## 6. Empty States, Not-Found Cases and Error Handling

| TC | Test Case | Input | Expected Result | Actual Result | Status | Page | 
| ----- | ----- | ----- | ----- | ----- | ----- | ----- | 
| TC-21 | System overview when everything is empty | Option `10` on an empty system | All sizes are 0 and "empty" messages are shown | All sizes `0`. `No pet records in the linked list.` `BST Inorder: BST is empty.` `BST Preorder: BST is empty.` `Waiting queue is empty.` `Visit history stack is empty.` | ✅ Pass | 16 | 
| TC-22 | Register with a duplicate ID | Option `1`, ID `102` (already exists) | Registration is rejected | `Error: A pet with ID 102 already exists.` | ✅ Pass | 17 | 
| TC-23 | Register with an invalid ID | Option `1`, ID `-1` | Registration is rejected | `Error: ID must be greater than 0.` | ✅ Pass | 17 | 
| TC-24 | Register with a negative age | Option `1`, ID `109`, Age `-2` | Registration is rejected | `Error: Pet age cannot be negative.` | ✅ Pass | 18 | 
| TC-25 | Non-numeric menu choice | Menu option `abs` | Input is rejected and the menu asks again | `Invalid input. Please enter a valid integer.` | ✅ Pass | 18 | 
| TC-26 | Menu option out of range | Menu option `19` | Option is rejected and the menu asks again | `Invalid menu option. Try again.` | ✅ Pass | 18 | 
| TC-27 | EOF input (Ctrl+Z) during registration | Option `1`, ID `200`, then `^Z` at the name prompt | Program handles EOF without crashing | Prompts for species and age were skipped and `Invalid input. Please enter a valid integer.` was printed. No crash | ✅ Pass | 19 | 
| TC-28 | Check in a pet that is not registered | Option `2`, ID `109` | Check-in is rejected | `Error: Pet ID 109 not found. Register the pet first.` | ✅ Pass | 19 | 
| TC-29 | Check in with priority too high | Option `2`, ID `105`, priority `99` | Check-in is rejected | `Error: Priority must be between 0 and 2.` | ✅ Pass | 20 | 
| TC-30 | Check in with negative priority | Option `2`, ID `105`, priority `-6` | Check-in is rejected | `Error: Priority must be between 0 and 2.` | ✅ Pass | 20 | 
| TC-31 | Complete visit with an empty queue | Option `3` with no pets waiting | Friendly message, no crash | `No pets currently waiting in the queue.` | ✅ Pass | 21 | 
| TC-32 | Undo with an empty visit stack | Option `4` with an empty stack | Friendly message, no crash | `Visit history stack is empty. Nothing to undo/pop.` | ✅ Pass | 21 | 
| TC-33 | Search by ID, not found | Option `5`, ID `1` | Not-found message | `No pet found with ID 1.` | ✅ Pass | 22 | 
| TC-34 | Search by ID with mixed input | Option `5`, input `12abc` | Handled without crashing | `No pet found with ID 12.` (only the leading number `12` was read). See note 3 | ✅ Pass | 22 | 
| TC-35 | Search by name, not found | Option `6`, name `Asya` | Not-found message | `No pet found with name "Asya".` | ✅ Pass | 23 | 
| TC-36 | Delete a pet that does not exist | Option `9`, ID `109` | Error message, no crash | `Error: Pet with ID 109 was not found.` | ✅ Pass | 23 | 
| TC-37 | Exceed visit stack capacity and exit | Many visits logged for Pet #100 (Max), then option `0` | System handles many visit logs without crashing and exits cleanly | Visit notes #11 down to #1 are displayed (newest first, LIFO order). Then `Exiting system. Goodbye!` | ✅ Pass | 24 | 

## Notes

1. **Expected Results** were written based on the program's behavior and the requirements of each feature. Double-check them against your project guidelines.

2. **TC-19 (Delete):** Added based on the console screenshot confirming deletion of Pet ID `108` (`Pet ID 108 deleted from records.`), which explains why Zico (`108`) appears in the sort (`TC-17`, 9 pets) but is absent in the subsequent overview (`TC-20`, 8 pets). Update the page number once the screenshot is added to your report.

3. **TC-34:** `12abc` is accepted as ID `12`. The program does not crash, but you could mention it as a known behavior, or reject the whole input as invalid.

4. **TC-37:** the screenshot is cropped at the top, so the message about the capacity limit is not visible. Consider adding a screenshot that shows it.

5. **BST shape:** the inorder and preorder outputs are identical because the IDs were inserted in ascending order, which makes the BST skewed.
