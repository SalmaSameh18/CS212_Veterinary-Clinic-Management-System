#ifndef Pet_Clinic_Operation_H
#define Pet_Clinic_Operation_H

#include <string>
#include "Pet.h"
#include "Pet_List.h"
#include"Pet_BST.h"
#include"Pet_Queue.h"
#include"Pet_Stack.h"

using namespace std;

class Clinicoperations 
{
private:

	static const int MAX_CLINIC_PETS = 100;

	PetList& petList;
	PetBST& petTree;
	PetQueue& waitingQueue;
	VisitStack& visitHistory;

	int readInt(const string& prompt) const;
	string readline(const string& prompt) const;

public:
	Clinicoperations(PetList& list, PetBST&tree, PetQueue& queue, VisitStack& history);
	  
	bool validatePetID(int id) const;
	bool validatePetInput(const Pet& p) const;

	bool registerPetForVisit();
	bool updatePetRecord();
	bool deletePetRecord();
	bool checkInPet();
	bool completeVisit();
	bool sortPetsByName() const;

	bool undoLastVisit();
	bool searchById()const;
	bool searchByName()const;
	bool displaySystemOverview()const;
	void runMenu();


};
#endif // Pet_Clinic_Operation_H
