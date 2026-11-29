#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "List.h"

Node* createNode(Student s) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (!newNode) return NULL;
    newNode->data = s;
    newNode->next = NULL;
    return newNode;
}

// 尾插法
void insertNode(Node** head, Student s) {
    Node* newNode = createNode(s);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

Node* findNode(Node* head, const char* id) {
    Node* temp = head;
    while (temp != NULL) {
        if (strcmp(temp->data.id, id) == 0) return temp;
        temp = temp->next;
    }
    return NULL;
}

void deleteNode(Node** head, const char* id) {
    Node* temp = *head;
    Node* prev = NULL;
    while (temp != NULL && strcmp(temp->data.id, id) != 0) {
        prev = temp;
        temp = temp->next;
    }
    if (temp == NULL) {
        printf("未找到学号为 %s 的学生。\n", id);
        return;
    }
    if (prev == NULL) *head = temp->next;
    else prev->next = temp->next;
    free(temp);
    printf("删除成功！\n");
}

void printList(Node* head) {
    if (head == NULL) {
        printf("当前没有任何学生信息。\n");
        return;
    }
    printf("\n--- 学生列表 ---\n");
    printf("学号\t\t姓名\t年龄\n");
    Node* temp = head;
    while (temp != NULL) {
        printf("%s\t\t%s\t%d\n", temp->data.id, temp->data.name, temp->data.age);
        temp = temp->next;
    }
}

void freeList(Node* head) {
    Node* temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
}