#include"Pet_Clinic_Operation.h"
#include <iostream>
#include <string>
#include<limits>

using namespace std;

ClinicOperations :: ClinicOperations (PetList&list ,PetBST & tree, 
	                                  PetQueue& queue, VisitStack& history )
	: petList(list), petTree(tree), waitingQueue(queue), visitHistory(history)
{
}

int ClinicOperations::readInt(const string& prompt) const
{
	int value;
	while (true)
	{
		cout << prompt;
		if (cin >> value)
		{
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			return value;
		}
		cout << "invalid input. please enter a valid integar . \n";
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}
}

string ClinicOperations::readLine(const string& prompt)const
{
	string line;
	cout << prompt;
	getline(cin, line);
	return line;
}

bool ClinicOperations::validatePetID(int id)const
{
	return id > 0;
}

bool ClinicOperations::validatePetInput(const Pet& p)const
{
	if (!validatePetID(p.id))
	{
		cout << "Error: Pet ID must be positive .\n";
		return false;
	}
	if (p.name.empty() || p.species.empty() || p.owner.empty())
	{
		cout << "Error: pet name,species,and owner name cannot be empty \n";
		return false;
	}
	if (p.age < 0)
	{
		cout << "Error: pet age cannot be negative \n";
		return false;
	}
	return true;
}

bool ClinicOperations::registerPetForVisit()
{
	int id = readInt("Enter pet ID : ");
	if (!validatePetID(id))
	{
		cout << "Error: ID must be greater than 0 \n";
		return false;
	}

	if (petTree.search(id) != nullptr || petList.search(id) != nullptr)
	{
		cout << "Error: a pet with id " << id << "is already exists. \n";
		return false;
	}

	Pet p;
	p.id = id;
	p.name = readLine("enter pet name :");
	p.species = readLine("enter species (e.g.,cat,dog): ");
	p.age = readInt("enter age (years): ");
	p.gender = readLine("enter gender (male , female):");
	p.owner = readLine("enter owner name :");
	p.phone = readLine("enter owner phone number :");
	p.medicalNote = readLine("enter Initial medical note :");

	if (!validatePetInput(p))
	{
		return false;
	}

	if (!petList.insert(p))
	{
		cout << "Error: could not insert into linked list (mat be full). \n";
		return false;
	}

	Pet* storedPet = petList.search(id);
	if (storedPet != nullptr)
	{
		petTree.insert(*storedPet);
	}

	cout <<"Pet \"" <<p.name<<"\"(id:"<<p.id<<") registered for visit. \n";
	return true;
}

bool ClinicOperations::updatePetRecord()
{
	int id = readInt("Enter pet ID to update:");
	if (!validatePetID(id))
	{
		cout << "Error: ID must be grater than 0.\n";
		return false;
	}

	Pet* existing = petTree.search(id);
	if (existing == nullptr)
	{
		cout << "Error: pet with ID " << id << "was not found .\n";
		return false;
	} 

	Pet updated;
	updated.id = id;
	updated.name = readLine("Enter the pet name:");
	updated.species = readLine("Enter the species (e.g., cat, dog):");
	updated.age = readInt("Enter age (year):");
	updated.gender = readLine("Enter new gender (male,female):");
	updated.owner = readLine("Enter new owner name:");
	updated.phone = readLine("Enter new owner phone :");
	updated.medicalNote = readLine("enter new medical note :");

	if (!validatePetInput(updated))
	{
		return false;
	}

	bool listupdated = petList.updatePet(id, updated);
	bool treeUpdated = petTree.updatePet(id, updated);

	if (listupdated && treeUpdated)
	{
		cout << "Pet ID" << id << "updated in both linked list and BST . \n";
		return true;
	}

	cout << "Warning: patial or failed update across data structures. \n";
	return false;
}

bool ClinicOperations::deletePetRecord()
{
	int id = readInt("enter pet id to delete:\n");
	if (!validatePetID(id))
	{
		cout << "error: ID must be grater than 0. \n ";
		return false;
	}

	if (petTree.search(id) == nullptr && petList.search(id) == nullptr)
	{
		cout << "error: pet with ID" << id << "was not found. \n";
		return false;
	}

	bool removedFromQueue = waitingQueue.removeById(id);
	bool removedFromTree = petTree.deletePet(id);
	bool removedFromList = petList.deletePet(id);

	if (removedFromList || removedFromTree)
	{
		cout << "pet ID" << id << "deleted from records";
		if (removedFromQueue)
		{
			cout << "and removed from waiting queue.\n";
		}
		cout << "\n";
		return true;
	}

	cout << "Error : could not delete pet ID" << id << "\n";
	return false;
}

bool ClinicOperations::checkInPet()
{
	int id = readInt("Enter registered pet ID to check into waiting queue:");
	Pet* pet = petTree.search(id);
	if (pet == nullptr)
	{
		cout << "Error: pet ID" << id << "not found . Register te pet first . \n";
		return false;
	}

	if (waitingQueue.contains(id))
	{
		cout << "notice:pet ID " << id << "is already in the waiting queue. \n";
		return false;
	}

	int priority = readInt("Enter priority level(0 =normal, 1 = urgent, 2 = emergency): ");
	if (priority < 0 || priority >2)
	{
		cout << "Error : priority must be between 0 and 2 .\n";
		return false;
	}
	if (!waitingQueue.enqueue(id, priority))
	{
		cout << "Error : waiting queue is full . \n";
		return false;
	}

	cout << "checked in " << pet->name << "(ID :" << id << ")with priority " << priority << "\n";
	return true;
}

bool ClinicOperations::completeVisit()
{
	int nextId;
	if (!waitingQueue.dequeue(nextId))
	{
		cout << "No pets currently in the waitting int the queue. \n";
		return false;
	}

	Pet* pet = petTree.search(nextId);
	if (pet == nullptr)
	{
		cout << "warning:dequeued pet ID" << nextId << "was not found records.\n";
		return false;
	}

	cout << "treating pet:"<<pet->name<< "(ID :" << pet->id << ", owner : " << pet->owner << ")\n";
	string newNote = readLine("Enter visite treatment note:");
	pet->medicalNote = newNote;
	petList.updatePet(nextId, *pet);
	petTree.updatePet(nextId, *pet);

	string logEntry = "pet#" + to_string(pet->id) + "(" + pet->name + ") - " + newNote;
	visitHistory.push(logEntry);

	cout << "visit completed, medical note update , and visit logged to stack.\n";
	return true;
}

bool ClinicOperations::undoLastVisit()
{
	string lastVisit;
	if (!visitHistory.pop(lastVisit))
	{
		cout << "Visit histoy stack is empty . nothing to undo/pop. \n";
		return false;
	}
	cout << "popped latest visit log :" << lastVisit << "\n";
	return true;
}

void ClinicOperations::searchPetById() const
{
	int id = readInt("Enter pet ID to search (BST) :");
	Pet* found = petTree.search(id);
	if (found == nullptr)
	{
		cout << "no pet found with ID " << id << ".\n";
		return;
	}

	cout << "Found -> ID :" << found->id
		<< "| Name : " << found->name
		<< "| species : " << found->species
		<< "|Age : " << found->age
		<< "| owner : " << found->owner
		<< "|Note : " << found->medicalNote << "\n";
}

void ClinicOperations::searchPetByName()const
{
	string target = readLine("Enter pet name to search (Linear List):");
	Pet tempArr[MAX_CLINIC_PETS];
	int n = petList.copyToArray(tempArr, MAX_CLINIC_PETS);

	int matches = 0;
	for (int i = 0; i < n;i++) 
	{
		if (tempArr[i].name == target)
		{
			cout << "|Match -> ID" << tempArr[i].id
				<< "|Name :" << tempArr[i].name
				<< "|Age :" << tempArr[i].age
				<< "|owner :" << tempArr[i].owner << ".\n";
			matches++;
		}
	}

	if (matches == 0)
	{
		cout << "No pet found with name " << target << "\n";
	}
}

void ClinicOperations::sortPetsByName() const
{
	Pet arr[MAX_CLINIC_PETS];
	int n = petList.copyToArray(arr, MAX_CLINIC_PETS);
	if (n == 0)
	{
		cout << " no record to sort .\n";
		return;
	}

	for (int i = 0; i < n;i++)
	{
		Pet key = arr[i];
		int j = i - 1;
		while (j >= 0 && arr[j].name > key.name)
		{
			arr[j + 1] = arr[j];
			j--;
		}
		arr[j + 1] = key;
	}

	cout << "Pet sorted by name (instructed scort) : . \n";
	for (int i = 0;i < n;i++)
	{
		cout << (i + 1) << "." << arr[i].name << "(ID:" << arr[i].id
			<< ", Age :" << arr[i].age << ")\n";
	}
}

void ClinicOperations::displaySystemOverview()const
{
	cout << "\n--- System overview ---\n";
	cout << "Linked list Size : " << petList.size() << "\n";
	cout << "BST Size :" << petTree.size() << "\n";
	cout << "Waiting Queue Size :" << waitingQueue.size() << "\n";
	cout << "Visit Stack Size : " << visitHistory.size() << "\n\n";

	petList.display();
	cout << "\n BST Inordear:";
	petTree.inorder();
	cout << "BST Preorder :";
	petTree.preorder();
	cout << "\n";
	waitingQueue.display();
	visitHistory.display();
}

void ClinicOperations::runMenu()
{
	int choice = -1;
	while (choice != 0)
	{
		cout << "\n========== VETERINARY CLINIC MENU ==========\n";
		cout << "1. Register New Pet \n";
		cout << "2. Check in Pet In Waiting Queue (Priority) \n";
		cout << "3. Complete Next Visit (Queue -> Update Record -> Stack ) \n";
		cout << "4. Undo / Pop last visit Log (Stack) \n";
		cout << "5. Search Pet By ID (BST)\n";
		cout << "6. Search Pet by Name (Linear Search)\n";
		cout << "7. sort & Display Pets by Name (Insertion Sort)\n";
		cout << "8. Update Pet Record \n";
		cout << "9. Delete Pet Record \n";
		cout << "10. Display Full System Overview \n";
		cout << "0. Exit \n";

		choice = readInt("Choose an option : ");

		switch (choice)
		{
		case 1:registerPetForVisit(); break;
		case 2:checkInPet(); break;
		case 3:completeVisit(); break;
		case 4:undoLastVisit(); break;
		case 5:searchPetById(); break;
		case 6:searchPetByName(); break;
		case 7:sortPetsByName(); break;
		case 8:updatePetRecord(); break;
		case 9:deletePetRecord(); break;
		case 10:displaySystemOverview(); break;
		case 0:cout << "Exiting the system. Goodbye!\n"; break; 
		default:cout << "Invalid choice. Please try again.\n"; break;
		}
	}
}
