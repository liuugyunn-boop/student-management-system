#ifndef STUDENTINFO_H
#define STUDENTINFO_H

typedef struct {
    char name[50];
    int age;
} Student;

void addStudent();
void listStudents();

#endif