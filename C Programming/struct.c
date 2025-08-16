#include <stdio.h>
#include <stdbool.h>

struct student{
    char name[50];
    int age;
    float marks;
    bool isaBoy;
};

void printStudent( struct student student);
int main()
{
    struct student student1 = {"Phil" , 45 , 56 , true};
    struct student student2 = {"Gloria" , 40 , 48 , false};
    struct student student3 = {"Luke" , 20 , 50 , true};
    struct student student4 = {"Alex" , 25 , 98 , false};

    printStudent(student1);
    printStudent(student2);
    printStudent(student3);
    printStudent(student4);

    
}

void printStudent( struct student student)
{
    printf("Name of the student is %s\n",student.name);
    printf("Age of the student is %d\n", student.age);
    printf("The marks scored by %s is %.1f\n" ,student.name,student.marks);
    printf("The gender of the student is %s\n" ,(student.isaBoy) ? "a boy" : "a girl");
    printf("\n");
}