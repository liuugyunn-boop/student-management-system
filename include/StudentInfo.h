#ifndef STUDENTINFO_H
#define STUDENTINFO_H

#define MAX_STUDENTS 100

// 定义真正的学生结构体
typedef struct {
    char id[20];
    char name[50];
    int age;
} Student;

// 声明函数
void addStudent();
void listStudents();

#endif