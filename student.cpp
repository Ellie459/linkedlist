#include "student.h"

Student::Student(const char *newfirst, const char *newlast, int newid, floa\
t newgpa)
{
  strcpy(first, newfirst);
  strcpy(last, newlast);
  id = newid;
  gpa = newgpa;
}

Student::~Student()
{}
