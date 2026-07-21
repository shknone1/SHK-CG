#include <stdio.h>
#include <string.h>
#include "course.h"
Course createCourse(char code[], char name[], double credit)
 {
 Course course;
 strcpy(course.code, code);
 strcpy(course.name, name);
 course.credit = credit;
 return course;
 }

