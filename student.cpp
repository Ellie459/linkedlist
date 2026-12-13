#include "student.h"

Student::Student(const char *newfirst, const char *newlast, int newid, float newgpa) {
  strcpy(first, newfirst);
  strcpy(last, newlast);
  id = newid;
  gpa = newgpa;
}

Student::~Student() {
  cout << "Student Destructor is called\n";
}

void Student::printStudent(void) {
  cout << first << " " << last;
  cout << ", " << id << ", ";
  cout << fixed << setprecision(2) << gpa << endl;
}
