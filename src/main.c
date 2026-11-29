#include <stdio.h>
#include "StudentInfo.h"
#include "FileIO.h"

int main() {
    int choice;
    Node* head = NULL; // 初始化链表为空
    const char* filename = "students.txt";
    
    // 启动时加载数据
    loadFromFile(&head, filename);
    
    while (1) {
        printf("\n==== 学生管理系统 ====\n");
        printf("1. 添加学生\n");
        printf("2. 查询全部\n");
        printf("3. 删除学生\n");
        printf("0. 退出系统并保存\n");
        printf("请选择: ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1: addStudent(&head); break;
            case 2: listStudents(head); break;
            case 3: deleteStudent(&head); break;
            case 0: 
                saveToFile(head, filename); // 退出前保存数据
                freeList(head);             // 释放内存防泄漏
                printf("感谢使用，再见！\n");
                return 0;
            default: 
                printf("无效选择，请重新输入！\n");
        }
    }
    return 0;
}
