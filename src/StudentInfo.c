#include <stdio.h>
#include "StudentInfo.h"

void addStudent(Node** head) {
    Student s;
    printf("请输入学号: ");
    scanf("%s", s.id);
    if (findNode(*head, s.id) != NULL) {
        printf("该学号已存在！\n");
        return;
    }
    printf("请输入姓名: ");
    scanf("%s", s.name);
    printf("请输入年龄: ");
    scanf("%d", &s.age);
    
    insertNode(head, s);
    printf("添加成功！\n");
}

void listStudents(Node* head) {
    printList(head);
}

void deleteStudent(Node** head) {
    char id[20];
    printf("请输入要删除的学号: ");
    scanf("%s", id);
    deleteNode(head, id);
}