# CS212 -- Veterinary Clinic Management System

## Test Cases

**Course:** CS212 -- Data Structures\
**Team:** 17\
**Overall Result:** **37/37 Test Cases Passed (100%)**

> **Status Legend:** ✅ PASS = Test passed successfully.

## 1. Register New Pet --- Option 1

### Valid Registrations (TC-01 to TC-09)

  -----------------------------------------------------------------------------------------------------------------------------------------------------------------
  TC           ID Name     Species       Age Gender   Owner     Phone         Medical Note  Expected   Actual Result                                       Status
                                                                                            Result                                                         
  ------- ------- -------- --------- ------- -------- --------- ------------- ------------- ---------- --------------------------------------------------- --------
  TC-01       100 Joy      Dog             1 Male     Karma     01020056565   Nail trimming Saved in   `Pet "Joy" (ID: 100) registered successfully.`      ✅ PASS
                                                                              and ear       Linked                                                         
                                                                              cleaning      List and                                                       
                                                                                            BST                                                            

  TC-02       101 Meme     Cat             2 Female   Lucy      01000000005   Annual        Saved in   `Pet "Meme" (ID: 101) registered successfully.`     ✅ PASS
                                                                              checkup and   Linked                                                         
                                                                              rabies        List and                                                       
                                                                              vaccination   BST                                                            

  TC-03       102 Mohsen   Turtle          5 Male     Mostafa   01076453879   Deep wound    Saved in   `Pet "Mohsen" (ID: 102) registered successfully.`   ✅ PASS
                                                                              bleeding on   Linked                                                         
                                                                              head          List and                                                       
                                                                                            BST                                                            

  TC-04       103 Tom      Cat             3 Male     Gamal     01056464646   Difficulty    Saved in   `Pet "Tom" (ID: 103) registered successfully.`      ✅ PASS
                                                                              breathing and Linked                                                         
                                                                              high fever    List and                                                       
                                                                                            BST                                                            

  TC-05       104 Lili     Cat             2 Female   Lina      01098763524   checkup       Saved in   `Pet "Lili" (ID: 104) registered successfully.`     ✅ PASS
                                                                                            Linked                                                         
                                                                                            List and                                                       
                                                                                            BST                                                            

  TC-06       105 Coco     Rabbit          1 Female   Bela      01087654567   checkup       Saved in   `Pet "Coco" (ID: 105) registered successfully.`     ✅ PASS
                                                                                            Linked                                                         
                                                                                            List and                                                       
                                                                                            BST                                                            

  TC-07       106 Cleo     Turtle          2 Male     Khadija   01065476856   checkup       Saved in   `Pet "Cleo" (ID: 106) registered successfully.`     ✅ PASS
                                                                                            Linked                                                         
                                                                                            List and                                                       
                                                                                            BST                                                            

  TC-08       107 Liza     Cat             1 Female   Liza      01087654367   Checkup       Saved in   `Pet "Liza" (ID: 107) registered successfully.`     ✅ PASS
                                                                                            Linked                                                         
                                                                                            List and                                                       
                                                                                            BST                                                            

  TC-09       108 Zico     Cat             2 Male     Zeyad     01093421321   checkup       Saved in   `Pet "Zico" (ID: 108) registered successfully.`     ✅ PASS
                                                                                            Linked                                                         
                                                                                            List and                                                       
                                                                                            BST                                                            
  -----------------------------------------------------------------------------------------------------------------------------------------------------------------

### Invalid Registrations (TC-10 to TC-13)

  ---------------------------------------------------------------------------------------------------------------
  TC          Scenario    Input          Expected    Actual Result                                    Status
                                         Result                                                       
  ----------- ----------- -------------- ----------- ------------------------------------------------ -----------
  TC-10       Duplicate   ID 102         Rejected    `Error: A pet with ID 102 already exists.`       ✅ PASS
              pet ID      (already used) before                                                       
                                         asking for                                                   
                                         other                                                        
                                         fields                                                       

  TC-11       ID not      ID -1          Rejected    `Error: ID must be greater than 0.`              ✅ PASS
              positive                                                                                

  TC-12       Negative    ID 109, age -2 Rejected;   `Error: Pet age cannot be negative.`             ✅ PASS
              age                        nothing                                                      
                                         saved                                                        

  TC-13       End of      ID 200, then   No crash;   Species/age prompts skipped;                     ✅ PASS
              input       Ctrl+Z during  asks for    `Invalid input. Please enter a valid integer.`   
              (Ctrl+Z)    registration   valid       printed; no crash                                
                                         integer                                                      
  ---------------------------------------------------------------------------------------------------------------

## 2. Check In Pet to Waiting Queue --- Option 2

  ------------------------------------------------------------------------------------------------------------------------
  TC          Scenario       Input       Expected     Actual Result                                            Status
                                         Result                                                                
  ----------- -------------- ----------- ------------ -------------------------------------------------------- -----------
  TC-14       Normal         ID 101,     Added with   `Checked in Meme (ID: 101) with priority 0.`             ✅ PASS
              priority       priority 0  normal                                                                
                                         priority                                                              

  TC-15       Urgent         ID 103,     Placed ahead `Checked in Tom (ID: 103) with priority 1.`              ✅ PASS
              priority       priority 1  of                                                                    
                                         priority-0                                                            
                                         pet                                                                   

  TC-16       Emergency      ID 102,     Added at     `Checked in Mohsen (ID: 102) with priority 2.`           ✅ PASS
              priority       priority 2  front of                                                              
                                         queue                                                                 

  TC-17       Unregistered   ID 109      Rejected     `Error: Pet ID 109 not found. Register the pet first.`   ✅ PASS
              pet                                                                                              

  TC-18       Priority too   ID 105,     Rejected;    `Error: Priority must be between 0 and 2.`               ✅ PASS
              high           priority 99 queue                                                                 
                                         unchanged                                                             

  TC-19       Priority too   ID 105,     Rejected;    `Error: Priority must be between 0 and 2.`               ✅ PASS
              low            priority -6 queue                                                                 
                                         unchanged                                                             
  ------------------------------------------------------------------------------------------------------------------------

## 3. Complete Visit and Visit Log Stack --- Options 3 & 4

  ---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
  TC          Scenario           Input        Expected    Actual Result                                                                                                                         Status
                                              Result                                                                                                                                            
  ----------- ------------------ ------------ ----------- ------------------------------------------------------------------------------------------------------------------------------------- -----------
  TC-20       Empty waiting      Option 3     Message     `No pets currently waiting in the queue.`                                                                                             ✅ PASS
              queue              before any   shown; no                                                                                                                                         
                                 check-in     crash                                                                                                                                             

  TC-21       Complete           Option 3;    Mohsen      `Treating Pet: Mohsen (ID: 102, Owner: Mostafa)`; visit completed, note updated, logged to stack                                      ✅ PASS
              highest-priority   documented   (priority                                                                                                                                         
              visit              medical note 2) treated                                                                                                                                        
                                              first; note                                                                                                                                       
                                              updated and                                                                                                                                       
                                              log pushed                                                                                                                                        
                                              to stack                                                                                                                                          

  TC-22       Pop latest visit   Option 4     Newest log  `Popped latest visit log: Pet #102 (Mohsen) - Controlled head bleeding, cleaned wound with antiseptic, prescribed topical ointment`   ✅ PASS
              log                             removed and                                                                                                                                       
                                              displayed                                                                                                                                         

  TC-23       Pop empty stack    Option 4     Message     `Visit history stack is empty. Nothing to undo/pop.`                                                                                  ✅ PASS
                                 again        shown; no                                                                                                                                         
                                              crash                                                                                                                                             
  ---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

## 4. Search and Sort --- Options 5, 6 & 7

  -----------------------------------------------------------------------------------------------------------------------------
  TC          Scenario     Input       Expected Result  Actual Result                                               Status
  ----------- ------------ ----------- ---------------- ----------------------------------------------------------- -----------
  TC-24       Search       ID 102      Full record      Found ID 102: Mohsen, Turtle, age 5, owner Mostafa, with    ✅ PASS
              existing pet             displayed,       documented medical note                                     
              by ID (BST)              including                                                                    
                                       updated note                                                                 

  TC-25       Search ID    ID 1        Not-found        `No pet found with ID 1.`                                   ✅ PASS
              not found                message                                                                      

  TC-26       Search       Name Liza   Matching pet     `Match -> ID: 107 \| Name: Liza \| Age: 1 \| Owner: Liza`   ✅ PASS
              existing pet             displayed                                                                    
              by name                                                                                               

  TC-27       Search name  Name Asya   Not-found        `No pet found with name "Asya".`                            ✅ PASS
              not found                message                                                                      

  TC-28       Sort by name Option 7    All 9 pets       Cleo, Coco, Joy, Lili, Liza, Meme, Mohsen, Tom, Zico (with  ✅ PASS
              (insertion               displayed        IDs and ages)                                               
              sort)                    alphabetically                                                               
  -----------------------------------------------------------------------------------------------------------------------------

## 5. Update and Delete Records --- Options 8 & 9

  -----------------------------------------------------------------------------------------------------------------
  TC          Scenario      Input       Expected    Actual Result                                       Status
                                        Result                                                          
  ----------- ------------- ----------- ----------- --------------------------------------------------- -----------
  TC-29       Update        ID 102 and  Record      `Pet ID 102 updated in both Linked List and BST.`   ✅ PASS
              existing pet  updated     updated in                                                      
                            fields      Linked List                                                     
                                        and BST                                                         

  TC-30       Delete        ID 108      Removed     `Pet ID 108 deleted from records.`                  ✅ PASS
              existing pet              from BST                                                        
                                        and Linked                                                      
                                        List                                                            

  TC-31       Delete        ID 109      Error       `Error: Pet with ID 109 was not found.`             ✅ PASS
              nonexistent               shown; no                                                       
              pet                       changes                                                         
  -----------------------------------------------------------------------------------------------------------------

## 6. System Overview, Stack, Menu Input and Exit --- Options 10 & 0

  ------------------------------------------------------------------------------------------------------------------
  TC          Scenario      Input       Expected Result Actual Result                                    Status
  ----------- ------------- ----------- --------------- ------------------------------------------------ -----------
  TC-32       Overview of   Option 10   Structures      List 8, BST 8, Queue 2, Stack 0; records         ✅ PASS
              populated                 consistent      100--107; queue                                  
              system                    after tests     `[ID: 103, P:1] -> [ID: 101, P:0]`; traversals   
                                                        shown; stack empty                               

  TC-33       Overview of   Option 10   All structure   List, BST, queue, and visit stack all empty with ✅ PASS
              empty system  in fresh    sizes 0; empty  respective messages                              
                            run         messages shown                                                   

  TC-34       Full visit    Separate    First 100 logs  Visit notes #100 to #1 shown;                    ✅ PASS
              stack (LIFO)  run: 101    retained        `Visit Stack Size: 100`                          
                            visits for  newest-first;                                                    
                            pet 100     101st not added                                                  
                            (Max)                                                                        

  TC-35       Non-numeric   `abs`       Rejected; menu  `Invalid input. Please enter a valid integer.`   ✅ PASS
              menu input                asks again                                                       

  TC-36       Menu option   `19`        Rejected; menu  `Invalid menu option. Try again.`                ✅ PASS
              out of range              shown again                                                      

  TC-37       Exit program  Option 0    Program closes  `Exiting system. Goodbye!`                       ✅ PASS
                                        safely                                                           
  ------------------------------------------------------------------------------------------------------------------

## Test Results Summary

  ------------------------------------------------------------------------
  Feature               Test Case Range                             Passed
  --------------------- --------------------- ----------------------------
  Register new pet      TC-01 to TC-13                            13/13 ✅

  Check in to priority  TC-14 to TC-19                              6/6 ✅
  queue                                       

  Complete visit and    TC-20 to TC-23                              4/4 ✅
  visit stack                                 

  Search and sort       TC-24 to TC-28                              5/5 ✅

  Update and delete     TC-29 to TC-31                              3/3 ✅

  System overview,      TC-32 to TC-37                              6/6 ✅
  stack, menu input and                       
  exit                                        

  **TOTAL**             **TC-01 to TC-37**             **37/37 (100%) ✅**
  ------------------------------------------------------------------------
