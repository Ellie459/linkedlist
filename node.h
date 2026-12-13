#ifndef NODE_H
#define NODE_H
#include "student.h"

class Node{
 private:
  Student *student;
  Node *next;

public:
  //constructor destructor
  Node(Student *newstudent);
  ~Node();
  
  //get next Node pointer
  Node* getNext();

  //get student pointer
  Student *getStudent();

  //set the next pointer to the corresponding node pointer
  void setNext(Node* newnext);
};
#endif
