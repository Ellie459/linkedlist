#include "node.h"
#include "student.h"

int main()
{
  Node *head = NULL;

  Student *newStudent = new Student("Ellie", "Goto", 2008, 1.3);

  head = new Node (newStudent);

  return 0;
}
