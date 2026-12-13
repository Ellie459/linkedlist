#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <cstring>
#include <iomanip>
#define STRINGSIZE 20

using namespace std;

class Student
{
 private:
  char first[STRINGSIZE];
  char last[STRINGSIZE];
  int id;
  float gpa;

 public:
  Student(const char *newfirst, const char *newlast, int newid, float newgpa);
  ~Student();
  void printStudent(void);

};

#endif
