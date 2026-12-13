#include "node.h"
#include "student.h"

static Node *head = NULL;
  
static void addNode(Node *newNode) {
  if (head == NULL) {
    // if head is NULL, this is the first node
    head = newNode;
  } else {
    Node *current = head;
    // find out the last node
    while (current -> getNext() != NULL) current = current -> getNext();
    // add new node
    current -> setNext(newNode);
  }
}

static void printNode(void) {
  Node *current = head;

  cout << "  ------ Student List ------  " << endl;
  while (current != NULL) {
    Student *student = current -> getStudent();
    student -> printStudent();
    current = current -> getNext();
  }
}

static void cleanNode(void) {
  Node *current = head;

  while (current != NULL) {
    Node *next = current -> getNext();
    delete current;
    current = next;
  }

  head = NULL;
}

int main() {
  bool running = true;
  
  while (running == true)
    {
      char option[6];

      //asks the user what to do
      cout << "Enter an option (ADD, DELETE, PRINT, QUIT): ";
      cin >> option;
      cout << endl;

      // adds a student into the stuct
      if (strcasecmp(option, "ADD") == 0)
	{
	  char newFirst[STRINGSIZE];
	  char newLast[STRINGSIZE];
	  int  newid;
	  float newgpa;

	  //makes the usuer enter all the data
	  cout << "Enter first name: ";
	  cin >> newFirst;
	  
	  cout << "Enter last name: ";
	  cin >> newLast;
	  
	  cout << "Enter ID: ";
	  cin >> newid;
	  
	  cout << "Enter GPA: ";
	  cin >> newgpa;

	  addNode(new Node(new Student(newFirst, newLast, newid, newgpa)));
	}
      //deletes a student
      else if (strcasecmp(option, "DELETE") == 0)
        {
	  int id;

	  cout << "Enter the ID of the student: ";
          cin >> id;
          cout << id << endl;
	  
        }
      
      //prints out all the students
      else if (strcasecmp(option, "PRINT") == 0)
        {
	  printNode();
        }
      
      //stops the program when it said "QUIT"
      else if (strcasecmp(option, "QUIT") == 0)
	{
	  running = false;
	}
    }
  
  //clean up
  cleanNode();

  return 0;
}
