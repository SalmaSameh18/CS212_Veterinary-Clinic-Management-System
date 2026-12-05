# CS212 -- Veterinary Clinic Management System

## Test Cases (TC-01 to TC-37)

**Project:** Veterinary Clinic Management System\
**Course:** CS212 -- Data Structures\
**Practical Section:** 7182\
**Team:** 17\
**Test basis:** Project Documentation, Section 13 (pages 49--52)\
**Overall result:** 37/37 test cases passed (100%)

### Test Method

Tests were run from the main menu of the final program in the documented
order. Some tests depend on data or changes created by earlier tests.
Priority levels are: `0 = normal`, `1 = urgent`, `2 = emergency`.

## 1. Register New Pet (Option 1)

For TC-01 through TC-09, expected behavior is that the pet is stored in
both the Linked List and BST and the program prints:
`Pet "<name>" (ID: <id>) registered successfully.`

  -----------------------------------------------------------------------------------------------------------------------------------------------------------------
  TC           ID Name     Species       Age Gender   Owner     Phone         Medical Note  Expected   Actual Result                                       Status
                                                                                            Result                                                         
  ------- ------- -------- --------- ------- -------- --------- ------------- ------------- ---------- --------------------------------------------------- --------
  TC-01       100 Joy      Dog             1 Male     Karma     01020056565   Nail trimming Register   `Pet "Joy" (ID: 100) registered successfully.`      PASS
                                                                              and ear       pet in                                                         
                                                                              cleaning      List and                                                       
                                                                                            BST                                                            

  TC-02       101 Meme     Cat             2 Female   Lucy      01000000005   Annual        Register   `Pet "Meme" (ID: 101) registered successfully.`     PASS
                                                                              checkup and   pet in                                                         
                                                                              rabies        List and                                                       
                                                                              vaccination   BST                                                            

  TC-03       102 Mohsen   Turtle          5 Male     Mostafa   01076453879   Deep wound    Register   `Pet "Mohsen" (ID: 102) registered successfully.`   PASS
                                                                              bleeding on   pet in                                                         
                                                                              head          List and                                                       
                                                                                            BST                                                            

  TC-04       103 Tom      Cat             3 Male     Gamal     01056464646   Difficulty    Register   `Pet "Tom" (ID: 103) registered successfully.`      PASS
                                                                              breathing and pet in                                                         
                                                                              high fever    List and                                                       
                                                                                            BST                                                            

  TC-05       104 Lili     Cat             2 Female   Lina      01098763524   checkup       Register   `Pet "Lili" (ID: 104) registered successfully.`     PASS
                                                                                            pet in                                                         
                                                                                            List and                                                       
                                                                                            BST                                                            

  TC-06       105 Coco     Rabbit          1 Female   Bela      01087654567   checkup       Register   `Pet "Coco" (ID: 105) registered successfully.`     PASS
                                                                                            pet in                                                         
                                                                                            List and                                                       
                                                                                            BST                                                            

  TC-07       106 Cleo     Turtle          2 Male     Khadija   01065476856   checkup       Register   `Pet "Cleo" (ID: 106) registered successfully.`     PASS
                                                                                            pet in                                                         
                                                                                            List and                                                       
                                                                                            BST                                                            

  TC-08       107 Liza     Cat             1 Female   Liza      01087654367   Checkup       Register   `Pet "Liza" (ID: 107) registered successfully.`     PASS
                                                                                            pet in                                                         
                                                                                            List and                                                       
                                                                                            BST                                                            

  TC-09       108 Zico     Cat             2 Male     Zeyad     01093421321   checkup       Register   `Pet "Zico" (ID: 108) registered successfully.`     PASS
                                                                                            pet in                                                         
                                                                                            List and                                                       
                                                                                            BST                                                            
  -----------------------------------------------------------------------------------------------------------------------------------------------------------------

### Invalid Registrations (TC-10 to TC-13)

  ---------------------------------------------------------------------------------------------------------------------
  TC          Scenario       Input          Expected       Actual Result                                    Status
                                            Result                                                          
  ----------- -------------- -------------- -------------- ------------------------------------------------ -----------
  TC-10       Duplicate pet  ID 102         Reject before  `Error: A pet with ID 102 already exists.`       PASS
              ID             (already used) asking for                                                      
                                            remaining                                                       
                                            fields                                                          

  TC-11       ID not         ID -1          Reject         `Error: ID must be greater than 0.`              PASS
              positive                      registration                                                    

  TC-12       Negative age   ID 109, Zico,  Reject; save   `Error: Pet age cannot be negative.`             PASS
                             Dog, age -2,   nothing                                                         
                             Male, Zico,                                                                    
                             01098765432,                                                                   
                             Checkup                                                                        

  TC-13       End of input   ID 200, name   No crash;      Species and age prompts are skipped;             PASS
              (Ctrl+Z)       then Ctrl+Z    request a      `Invalid input. Please enter a valid integer.`   
              during                        valid integer  is printed; no crash                             
              registration                                                                                  
  ---------------------------------------------------------------------------------------------------------------------

## 2. Check In Pet to Waiting Queue (Option 2)

  ------------------------------------------------------------------------------------------------------------------------
  TC          Scenario       Input       Expected     Actual Result                                            Status
                                         Result                                                                
  ----------- -------------- ----------- ------------ -------------------------------------------------------- -----------
  TC-14       Normal         ID 101,     Add to queue `Checked in Meme (ID: 101) with priority 0.`             PASS
              priority       priority 0  at priority                                                           
                                         0                                                                     

  TC-15       Urgent         ID 103,     Place ahead  `Checked in Tom (ID: 103) with priority 1.`              PASS
              priority       priority 1  of                                                                    
                                         priority-0                                                            
                                         pet                                                                   

  TC-16       Emergency      ID 102,     Add to front `Checked in Mohsen (ID: 102) with priority 2.`           PASS
              priority       priority 2  of queue                                                              

  TC-17       Unregistered   ID 109      Reject       `Error: Pet ID 109 not found. Register the pet first.`   PASS
              pet                        check-in                                                              

  TC-18       Priority too   ID 105,     Reject;      `Error: Priority must be between 0 and 2.`               PASS
              high           priority 99 queue                                                                 
                                         unchanged                                                             

  TC-19       Priority too   ID 105,     Reject;      `Error: Priority must be between 0 and 2.`               PASS
              low            priority -6 queue                                                                 
                                         unchanged                                                             
  ------------------------------------------------------------------------------------------------------------------------

## 3. Complete Visit and Visit Log Stack (Options 3 and 4)

  ---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
  TC          Scenario    Input         Expected    Actual Result                                                                                                                         Status
                                        Result                                                                                                                                            
  ----------- ----------- ------------- ----------- ------------------------------------------------------------------------------------------------------------------------------------- -----------
  TC-20       Complete    Option 3      Show        `No pets currently waiting in the queue.`                                                                                             PASS
              visit with  before        message; no                                                                                                                                       
              empty queue check-in      crash                                                                                                                                             

  TC-21       Complete    Option 3;     Mohsen      `Treating Pet: Mohsen (ID: 102, Owner: Mostafa)` then `Visit completed, medical note updated, and visit logged to stack.`             PASS
              next visit  note:         (priority                                                                                                                                         
              (highest    "Controlled   2) is                                                                                                                                             
              priority)   head          treated                                                                                                                                           
                          bleeding,     first;                                                                                                                                            
                          cleaned wound medical                                                                                                                                           
                          with          note                                                                                                                                              
                          antiseptic,   updated and                                                                                                                                       
                          prescribed    visit                                                                                                                                             
                          topical       pushed to                                                                                                                                         
                          ointment"     stack                                                                                                                                             

  TC-22       Pop latest  Option 4      Remove and  `Popped latest visit log: Pet #102 (Mohsen) - Controlled head bleeding, cleaned wound with antiseptic, prescribed topical ointment`   PASS
              visit log                 show newest                                                                                                                                       
                                        log                                                                                                                                               

  TC-23       Pop empty   Option 4      Show        `Visit history stack is empty. Nothing to undo/pop.`                                                                                  PASS
              stack       again         message; no                                                                                                                                       
                                        crash                                                                                                                                             
  ---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

## 4. Search and Sort (Options 5, 6 and 7)

  ---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
  TC          Scenario     Input       Expected Result  Actual Result                                                                                                                                                                     Status
  ----------- ------------ ----------- ---------------- --------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- -----------
  TC-24       Search       ID 102      Show full record `Found -> ID: 102 \| Name: Mohsen \| Species: Turtle \| Age: 5 \| Owner: Mostafa \| Note: Controlled head bleeding, cleaned wound with antiseptic, prescribed topical ointment`   PASS
              existing pet             including note                                                                                                                                                                                     
              by ID (BST)              from TC-21                                                                                                                                                                                         

  TC-25       Search ID    ID 1        Show not-found   `No pet found with ID 1.`                                                                                                                                                         PASS
              not found                message                                                                                                                                                                                            

  TC-26       Search       Name Liza   Show matching    `Match -> ID: 107 \| Name: Liza \| Age: 1 \| Owner: Liza`                                                                                                                         PASS
              existing pet             pet                                                                                                                                                                                                
              by name                                                                                                                                                                                                                     
              (linear                                                                                                                                                                                                                     
              search)                                                                                                                                                                                                                     

  TC-27       Search name  Name Asya   Show not-found   `No pet found with name "Asya".`                                                                                                                                                  PASS
              not found                message                                                                                                                                                                                            

  TC-28       Sort pets by Option 7    Display all 9    Cleo, Coco, Joy, Lili, Liza, Meme, Mohsen, Tom, Zico; each shown with ID and age                                                                                                  PASS
              name                     pets                                                                                                                                                                                               
              (insertion               alphabetically                                                                                                                                                                                     
              sort)                                                                                                                                                                                                                       
  ---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

## 5. Update and Delete Records (Options 8 and 9)

  --------------------------------------------------------------------------------------------------------------------
  TC          Scenario      Input          Expected    Actual Result                                       Status
                                           Result                                                          
  ----------- ------------- -------------- ----------- --------------------------------------------------- -----------
  TC-29       Update        ID 102:        Update      `Pet ID 102 updated in both Linked List and BST.`   PASS
              existing pet  Mohsen,        record in                                                       
                            Turtle, age 1, both Linked                                                     
                            Male, Mostafa, List and                                                        
                            phone          BST                                                             
                            01098765432,                                                                   
                            note "Deep                                                                     
                            wound bleeding                                                                 
                            on head"                                                                       

  TC-30       Delete        ID 108         Remove      `Pet ID 108 deleted from records.`                  PASS
              existing pet                 record from                                                     
                                           BST and                                                         
                                           Linked List                                                     

  TC-31       Delete        ID 109         Show error; `Error: Pet with ID 109 was not found.`             PASS
              nonexistent                  make no                                                         
              pet                          changes                                                         
  --------------------------------------------------------------------------------------------------------------------

## 6. System Overview, Stack, Menu Input and Exit (Options 10 and 0)

  ------------------------------------------------------------------------------------------------------------------
  TC          Scenario      Input       Expected Result Actual Result                                    Status
  ----------- ------------- ----------- --------------- ------------------------------------------------ -----------
  TC-32       Overview of   Option 10   Structures      List 8, BST 8, Queue 2, Stack 0; records         PASS
              populated                 agree after     100--107 (ID 102 shows updated data); inorder    
              system                    prior tests     and preorder traversals; queue                   
                                                        `[ID: 103, P:1] -> [ID: 101, P:0]`; visit        
                                                        history empty                                    

  TC-33       Overview of   Option 10   All sizes 0 and All sizes 0;                                     PASS
              empty system  in a new    empty message   `No pet records in the linked list.`,            
                            run with no for each        `BST is empty.`, `Waiting queue is empty.`,      
                            data        structure       `Visit history stack is empty.`                  

  TC-34       Full visit    Separate    Stack retains   Pet #100 (Max) -- Visit note #100 down to #1,    PASS
              stack (LIFO)  run: 101    first 100 logs  newest first; `Visit Stack Size: 100`            
                            visits      newest-first;                                                    
                            completed   101st log is                                                     
                            for pet 100 not added                                                        
                            (Max)       because stack                                                    
                                        is full                                                          

  TC-35       Non-numeric   `abs`       Reject and ask  `Invalid input. Please enter a valid integer.`   PASS
              menu input                for input again                                                  

  TC-36       Menu option   `19`        Reject and show `Invalid menu option. Try again.`                PASS
              out of range              menu again                                                       

  TC-37       Exit program  Option 0    End menu loop   `Exiting system. Goodbye!`                       PASS
                                        and close                                                        
                                        safely                                                           
  ------------------------------------------------------------------------------------------------------------------

## Summary of Test Results

  ------------------------------------------------------------------------
  Feature               Test Cases                                  Passed
  --------------------- --------------------- ----------------------------
  Register new pet      TC-01 to TC-13                               13/13
  (Option 1)                                  

  Check in to priority  TC-14 to TC-19                                 6/6
  queue (Option 2)                            

  Complete visit and    TC-20 to TC-23                                 4/4
  visit stack (Options                        
  3 and 4)                                    

  Search and sort       TC-24 to TC-28                                 5/5
  (Options 5, 6 and 7)                        

  Update and delete     TC-29 to TC-31                                 3/3
  (Options 8 and 9)                           

  System overview,      TC-32 to TC-37                                 6/6
  stack, menu input and                       
  exit (Options 10 and                        
  0)                                          

  **Total**             **TC-01 to TC-37**                **37/37 (100%)**
  ------------------------------------------------------------------------

**Compilation note from the report:** The code compiles with
`g++ -std=c++17 -Wall -Wextra` with no warnings.

