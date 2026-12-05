# CS212 – Veterinary Clinic Management System — Test Cases (TC-01 to TC-37)

| | |
| ----- | ----- |
| **Project** | Veterinary Clinic Management System |
| **Course** | CS212 – Data Structures |
| **Practical Section** | 7182 |
| **Team** | 17 |
| **Overall result** | **37/37 test cases passed (100%) ✅** |

## Test Method

Tests were run from the main menu of the final program in the documented order. Some tests depend on data or changes created by earlier tests. **Actual Output** is the exact text the program printed (see the matching screenshots in `Screenshots/` and Section 12 of the report). TC-33 and TC-34 were run separately; TC-34 uses the sample input `Screenshots/fill_100.txt`, and its full output is in `Screenshots/fill_100_output.txt`. Priority levels are: `0` = normal, `1` = urgent, `2` = emergency.

## 1. Register New Pet (Option 1)

| Test ID | Scenario | Input Data | Expected Output / Result | Actual Output / Result | Status |
| ----- | ----- | ----- | ----- | ----- | ----- |
| **TC-01** | Register valid pet #100 | ID: `100`, Name: `Joy`, Species: `Dog`, Age: `1`, Gender: `Male`, Owner: `Karma`, Phone: `01020056565`, Note: `Nail trimming and ear cleaning` | `Pet "Joy" (ID: 100) registered successfully.` | `Pet "Joy" (ID: 100) registered successfully.` | Pass ✅ |
| **TC-02** | Register valid pet #101 | ID: `101`, Name: `Meme`, Species: `Cat`, Age: `2`, Gender: `Female`, Owner: `Lucy`, Phone: `01000000005`, Note: `Annual checkup and rabies vaccination` | `Pet "Meme" (ID: 101) registered successfully.` | `Pet "Meme" (ID: 101) registered successfully.` | Pass ✅ |
| **TC-03** | Register valid pet #102 | ID: `102`, Name: `Mohsen`, Species: `Turtle`, Age: `5`, Gender: `Male`, Owner: `Mostafa`, Phone: `01076453879`, Note: `Deep wound bleeding on head` | `Pet "Mohsen" (ID: 102) registered successfully.` | `Pet "Mohsen" (ID: 102) registered successfully.` | Pass ✅ |
| **TC-04** | Register valid pet #103 | ID: `103`, Name: `Tom`, Species: `Cat`, Age: `3`, Gender: `Male`, Owner: `Gamal`, Phone: `01056464646`, Note: `Difficulty breathing and high fever` | `Pet "Tom" (ID: 103) registered successfully.` | `Pet "Tom" (ID: 103) registered successfully.` | Pass ✅ |
| **TC-05** | Register valid pet #104 | ID: `104`, Name: `Lili`, Species: `Cat`, Age: `2`, Gender: `Female`, Owner: `Lina`, Phone: `01098763524`, Note: `checkup` | `Pet "Lili" (ID: 104) registered successfully.` | `Pet "Lili" (ID: 104) registered successfully.` | Pass ✅ |
| **TC-06** | Register valid pet #105 | ID: `105`, Name: `Coco`, Species: `Rabbit`, Age: `1`, Gender: `Female`, Owner: `Bela`, Phone: `01087654567`, Note: `checkup` | `Pet "Coco" (ID: 105) registered successfully.` | `Pet "Coco" (ID: 105) registered successfully.` | Pass ✅ |
| **TC-07** | Register valid pet #106 | ID: `106`, Name: `Cleo`, Species: `Turtle`, Age: `2`, Gender: `Male`, Owner: `Khadija`, Phone: `01065476856`, Note: `checkup` | `Pet "Cleo" (ID: 106) registered successfully.` | `Pet "Cleo" (ID: 106) registered successfully.` | Pass ✅ |
| **TC-08** | Register valid pet #107 | ID: `107`, Name: `Liza`, Species: `Cat`, Age: `1`, Gender: `Female`, Owner: `Liza`, Phone: `01087654367`, Note: `Checkup` | `Pet "Liza" (ID: 107) registered successfully.` | `Pet "Liza" (ID: 107) registered successfully.` | Pass ✅ |
| **TC-09** | Register valid pet #108 | ID: `108`, Name: `Zico`, Species: `Cat`, Age: `2`, Gender: `Male`, Owner: `Zeyad`, Phone: `01093421321`, Note: `checkup` | `Pet "Zico" (ID: 108) registered successfully.` | `Pet "Zico" (ID: 108) registered successfully.` | Pass ✅ |
| **TC-10** | Duplicate Pet ID | ID: `102` (already registered) | `Error: A pet with ID 102 already exists.` | `Error: A pet with ID 102 already exists.` | Pass ✅ |
| **TC-11** | Non-positive Pet ID | ID: `-1` | `Error: ID must be greater than 0.` | `Error: ID must be greater than 0.` | Pass ✅ |
| **TC-12** | Negative Pet Age | ID: `109`, Name: `Zico`, Species: `Dog`, Age: `-2`, Gender: `Male`, Owner: `Zico`, Phone: `01098765432`, Note: `Checkup` | `Error: Pet age cannot be negative.` | `Error: Pet age cannot be negative.` | Pass ✅ |
| **TC-13** | EOF / Invalid Age stream | ID: `200`, Name: `^Z`, Age: EOF | The program does not crash and asks for a valid number | `Invalid input. Please enter a valid integer.` printed; the program asks again and does not crash | Pass ✅ |

## 2. Check In Pet to Waiting Queue — Priority (Option 2)

| Test ID | Scenario | Input Data | Expected Output / Result | Actual Output / Result | Status |
| ----- | ----- | ----- | ----- | ----- | ----- |
| **TC-14** | Check in with normal priority (`0`) | Pet ID: `101`, Priority: `0` | `Checked in Meme (ID: 101) with priority 0.` | `Checked in Meme (ID: 101) with priority 0.` | Pass ✅ |
| **TC-15** | Check in with urgent priority (`1`) | Pet ID: `103`, Priority: `1` | `Checked in Tom (ID: 103) with priority 1.` | `Checked in Tom (ID: 103) with priority 1.` | Pass ✅ |
| **TC-16** | Check in with emergency priority (`2`) | Pet ID: `102`, Priority: `2` | `Checked in Mohsen (ID: 102) with priority 2.` | `Checked in Mohsen (ID: 102) with priority 2.` | Pass ✅ |
| **TC-17** | Unregistered Pet ID | Pet ID: `109` | `Error: Pet ID 109 not found. Register the pet first.` | `Error: Pet ID 109 not found. Register the pet first.` | Pass ✅ |
| **TC-18** | Priority above upper bound | Pet ID: `105`, Priority: `99` | `Error: Priority must be between 0 and 2.` | `Error: Priority must be between 0 and 2.` | Pass ✅ |
| **TC-19** | Priority below lower bound | Pet ID: `105`, Priority: `-6` | `Error: Priority must be between 0 and 2.` | `Error: Priority must be between 0 and 2.` | Pass ✅ |

## 3. Complete Next Visit & Undo / Pop Last Visit Log (Options 3 & 4)

| Test ID | Option | Scenario | Input Data | Expected Output / Result | Actual Output / Result | Status |
| ----- | ----- | ----- | ----- | ----- | ----- | ----- |
| **TC-20** | `3` | Complete visit when queue is empty | Option `3` (empty queue) | `No pets currently waiting in the queue.` | `No pets currently waiting in the queue.` | Pass ✅ |
| **TC-21** | `3` | Complete next visit and update record/stack | Option `3`, Note: `Controlled head bleeding, cleaned wound with antiseptic, prescribed topical ointment` | `Treating Pet: Mohsen (ID: 102, Owner: Mostafa)` then `Visit completed, medical note updated, and visit logged to stack.` | `Treating Pet: Mohsen (ID: 102, Owner: Mostafa)` then `Visit completed, medical note updated, and visit logged to stack.` (Mohsen, priority 2, was served first) | Pass ✅ |
| **TC-22** | `4` | Pop latest visit log from stack | Option `4` | `Popped latest visit log: Pet #102 (Mohsen) - Controlled head bleeding, cleaned wound with antiseptic, prescribed topical ointment` | `Popped latest visit log: Pet #102 (Mohsen) - Controlled head bleeding, cleaned wound with antiseptic, prescribed topical ointment` | Pass ✅ |
| **TC-23** | `4` | Undo/pop when visit stack is empty | Option `4` (empty stack) | `Visit history stack is empty. Nothing to undo/pop.` | `Visit history stack is empty. Nothing to undo/pop.` | Pass ✅ |

## 4. Search & Sort Operations (Options 5, 6 & 7)

| Test ID | Option | Scenario | Input Data | Expected Output / Result | Actual Output / Result | Status |
| ----- | ----- | ----- | ----- | ----- | ----- | ----- |
| **TC-24** | `5` | Search existing Pet ID in BST | ID: `102` | `Found -> ID: 102 \| Name: Mohsen \| Species: Turtle \| Age: 5 \| Owner: Mostafa \| Note: Controlled head bleeding, cleaned wound with antiseptic, prescribed topical ointment` | `Found -> ID: 102 \| Name: Mohsen \| Species: Turtle \| Age: 5 \| Owner: Mostafa \| Note: Controlled head bleeding, cleaned wound with antiseptic, prescribed topical ointment` | Pass ✅ |
| **TC-25** | `5` | Search non-existent Pet ID in BST | ID: `1` | `No pet found with ID 1.` | `No pet found with ID 1.` | Pass ✅ |
| **TC-26** | `6` | Search existing Pet Name (Linear Search) | Name: `Liza` | `Match -> ID: 107 \| Name: Liza \| Age: 1 \| Owner: Liza` | `Match -> ID: 107 \| Name: Liza \| Age: 1 \| Owner: Liza` | Pass ✅ |
| **TC-27** | `6` | Search non-existent Pet Name | Name: `Asya` | `No pet found with name "Asya".` | `No pet found with name "Asya".` | Pass ✅ |
| **TC-28** | `7` | Sort & display all pets by name (Insertion Sort) | Option `7` | Displays all 9 pets (`Cleo`, `Coco`, `Joy`, `Lili`, `Liza`, `Meme`, `Mohsen`, `Tom`, `Zico`) sorted alphabetically by name with ID and Age. | `1. Cleo (ID: 106, Age: 2)` … `9. Zico (ID: 108, Age: 2)`: all 9 pets in alphabetical order | Pass ✅ |

## 5. Update & Delete Pet Records (Options 8 & 9)

| Test ID | Option | Scenario | Input Data | Expected Output / Result | Actual Output / Result | Status |
| ----- | ----- | ----- | ----- | ----- | ----- | ----- |
| **TC-29** | `8` | Update existing pet record | ID: `102`, Name: `Mohsen`, Species: `Turtle`, Age: `1`, Gender: `Male`, Owner: `Mostafa`, Phone: `01098765432`, Note: `Deep wound bleeding on head` | `Pet ID 102 updated in both Linked List and BST.` | `Pet ID 102 updated in both Linked List and BST.` | Pass ✅ |
| **TC-30** | `9` | Delete existing pet record | ID: `108` | `Pet ID 108 deleted from records.` | `Pet ID 108 deleted from records.` | Pass ✅ |
| **TC-31** | `9` | Delete non-existent pet record | ID: `109` | `Error: Pet with ID 109 was not found.` | `Error: Pet with ID 109 was not found.` | Pass ✅ |

## 6. Display Full System Overview, Capacity & Menu Controls (Options 10 & 0)

| Test ID | Option | Scenario | Input Data | Expected Output / Result | Actual Output / Result | Status |
| ----- | ----- | ----- | ----- | ----- | ----- | ----- |
| **TC-32** | `10` | Display populated system overview | Option `10` | Shows Linked List Size: `8`, BST Size: `8`, Waiting Queue Size: `2`, Visit Stack Size: `0`, records `100`–`107`, BST Inorder/Preorder traversals, Queue `[ID: 103, P:1] -> [ID: 101, P:0]`, and empty stack message. | `Linked List Size: 8`, `BST Size: 8`, `Waiting Queue Size: 2`, `Visit Stack Size: 0`; records 100–107; inorder and preorder traversals; `[ID: 103, P:1] -> [ID: 101, P:0]`; `Visit history stack is empty.` | Pass ✅ |
| **TC-33** | `10` | Display empty system overview | Option `10` (empty structures) | Shows sizes `0` across Linked List, BST, Waiting Queue, and Visit Stack, with empty messages for each structure. | All sizes `0`; `No pet records in the linked list.`, `BST is empty.`, `Waiting queue is empty.`, `Visit history stack is empty.` | Pass ✅ |
| **TC-34** | — | Full visit stack (LIFO order) | Separate run: `101` visits completed for pet `100` (Max) | The stack keeps the first 100 logs, newest first; the 101st log is not added because the stack is full. | `Visit Stack Size: 100`; history shows `Pet #100 (Max) - Visit note #100` down to `#1`; the pet's note is `Visit note #101`, so log #101 was not added | Pass ✅ |
| **TC-35** | Menu | Non-numeric menu input | Option: `abs` | `Invalid input. Please enter a valid integer.` | `Invalid input. Please enter a valid integer.` | Pass ✅ |
| **TC-36** | Menu | Out-of-range menu option | Option: `19` | `Invalid menu option. Try again.` | `Invalid menu option. Try again.` | Pass ✅ |
| **TC-37** | `0` | Exit system cleanly | Option: `0` | `Exiting system. Goodbye!` | `Exiting system. Goodbye!` | Pass ✅ |

## Summary of Test Results

| Feature | Test Cases | Passed |
| ----- | ----- | ----- |
| Register new pet (Option 1) | TC-01 to TC-13 | 13/13 |
| Check in to priority queue (Option 2) | TC-14 to TC-19 | 6/6 |
| Complete visit and visit stack (Options 3 and 4) | TC-20 to TC-23 | 4/4 |
| Search and sort (Options 5, 6 and 7) | TC-24 to TC-28 | 5/5 |
| Update and delete (Options 8 and 9) | TC-29 to TC-31 | 3/3 |
| System overview, stack, menu input and exit (Options 10 and 0) | TC-32 to TC-37 | 6/6 |
| **Total** | **TC-01 to TC-37** | **37/37 (100%)** |
