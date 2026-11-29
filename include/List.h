#ifndef LIST_H
#define LIST_H

typedef struct {
    char id[20];
    char name[50];
    int age;
} Student;

typedef struct Node {
    Student data;
    struct Node* next;
} Node;

// 链表操作
Node* createNode(Student s);
void insertNode(Node** head, Student s);
Node* findNode(Node* head, const char* id);
void deleteNode(Node** head, const char* id);
void printList(Node* head);
void freeList(Node* head);

#endif