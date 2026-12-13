#include "node.h"
#include "student.h"

Node::Node(Student *Student)
{
  next = NULL;
}

Node::~Node()
{}

Node* Node::getNext()
{
  return next;
}

Student *Node::getStudent()
{
  return student;
}

void Node::setNext(Node* newnext)
{
  next = newnext;
}
