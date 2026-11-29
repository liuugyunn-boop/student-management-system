#include <stdio.h>
#include "FileIO.h"

void saveToFile(Node* head, const char* filename) {
    FILE* fp = fopen(filename, "w");
    if (fp == NULL) return;
    Node* temp = head;
    while (temp != NULL) {
        fprintf(fp, "%s %s %d\n", temp->data.id, temp->data.name, temp->data.age);
        temp = temp->next;
    }
    fclose(fp);
}

void loadFromFile(Node** head, const char* filename) {
    FILE* fp = fopen(filename, "r");
    if (fp == NULL) return; // 第一次运行没文件很正常
    
    Student s;
    while (fscanf(fp, "%s %s %d", s.id, s.name, &s.age) == 3) {
        insertNode(head, s);
    }
    fclose(fp);
}