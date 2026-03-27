
#ifndef PERSON_H_
#define PERSON_H_

#include <string>
using namespace std;

class Person
{
 protected:
     string name;
 public:
     Person(string n);
     string getName();

};
#endif

