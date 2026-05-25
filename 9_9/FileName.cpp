#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
# define LEN sizeof(struct Student)

struct Student
{
    long num;
    float score;
    struct Student* next;
};

int n;

struct Student* creat()
{
    struct Student* head;
    struct Student* p1, * p2;
    n = 0;
    p1 = p2 = (struct Student*)malloc(LEN);
    scanf("%ld %f", &p1->num, &p1->score);
    head = NULL;
    while (p1->num != 0)
    {
        n = n + 1;
        if (n == 1) head = p1;
        else p2->next = p1;
        p2 = p1;
        p1 = (struct Student*)malloc(LEN);
        scanf("%ld %f", &p1->num, &p1->score);
    }
    p2->next = NULL;
    return(head);
}

void print(struct Student* head)
{
    struct Student* p;
    printf("\nNow, These %d records are:\n", n);
    p = head;
    if (head != NULL)
        do
        {
            printf("%ld %5.1f\n", p->num, p->score);
            p = p->next;
        } while (p != NULL);
}

struct Student* del(struct Student* head, int del_num)
{
    struct Student* p1, * p2;
    p1 = head;
    p2 = p1->next;
    if (p1->num == del_num) {
        head = p2;
        free(p1);
    }
    else {
        for (; p2->num != 0;) {
            if (p2->num == del_num) {
                p1->next = p2->next;
                free(p2);
                break;
            }
            p1 = p2;
            p2 = p2->next;
        }
    }
    return(head);
}

struct Student* insert(struct Student* head)
{
    printf("输入需要插入的学生信息，和位置\n");
    int num;
    float score;
    int loc;
    scanf("%ld %f %d", &num, &score, &loc);

    struct Student* p1, * p_new;
    p1 = head;
    for (int i = 1; i < loc; i++) {
        p1 = p1->next;
    }
    p_new = (struct Student*)malloc(LEN);
    p_new->num = num;
    p_new->score = score;
    if (loc == 0) {
        p_new->next = p1;
        head = p_new;
    }
    else {
        p_new->next = p1->next;
        p1->next = p_new;
    }
    return(head);
}

void main()
{
    struct Student* head;
    head = creat();
    print(head);

    printf("输入需要删除的学号:");
    int del_num;
    scanf("%d", &del_num);
    head = del(head, del_num);
    print(head);

    head = insert(head);
    print(head);
    printf("BKHE");
}
