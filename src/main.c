#include <stdio.h>
#include "StudentInfo.h"

int main() {
    int choice;
    while (1) {
        printf("\n==== 学生管理系统 ====\n");
        printf("1. 添加学生\n");
        printf("2. 查询全部\n");
        printf("0. 退出系统\n");
        printf("请选择: ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1: addStudent(); break;
            case 2: listStudents(); break;
            case 0: 
                printf("感谢使用，再见！\n");
                return 0;
            default: 
                printf("无效选择，请重新输入！\n");
        }
    }
    return 0;
}