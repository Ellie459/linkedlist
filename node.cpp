#include "node.h"
#include "student.h"

Node::Node(Student *newStudent){
  student = newStudent;
  next = NULL;
}

Node::~Node(){
  delete student;
  cout << "Node Destructor is called\n";
}

Node* Node::getNext(){
  return next;
}

Student *Node::getStudent() {
  return student;
}

void Node::setNext(Node* newnext){
  next = newnext;
}
