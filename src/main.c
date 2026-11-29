#include <stdio.h>
#include "StudentInfo.h"

int main() {
    int choice;
    while (1) {
        printf("\n--- 学生管理系统 ---\n");
        printf("1. 添加学生 2. 查询学生 0. 退出\n请选择: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: addStudent(); break;
            case 2: listStudents(); break;
            case 0: return 0;
            default: printf("无效选择\n");
        }
    }
    return 0;
}