#include <stdio.h>
#include "StudentInfo.h"

// 用数组当内存数据库
Student students[MAX_STUDENTS];
int studentCount = 0; // 记录当前有多少个学生

void addStudent() {
    if (studentCount >= MAX_STUDENTS) {
        printf("系统已满，无法添加！\n");
        return;
    }
    
    printf("请输入学号: ");
    scanf("%s", students[studentCount].id);
    printf("请输入姓名: ");
    scanf("%s", students[studentCount].name);
    printf("请输入年龄: ");
    scanf("%d", &students[studentCount].age);
    
    studentCount++;
    printf("添加成功！\n");
}

void listStudents() {
    if (studentCount == 0) {
        printf("当前没有任何学生信息。\n");
        return;
    }
    
    printf("\n--- 学生列表 ---\n");
    printf("学号\t姓名\t年龄\n");
    for (int i = 0; i < studentCount; i++) {
        printf("%s\t%s\t%d\n", students[i].id, students[i].name, students[i].age);
    }
}