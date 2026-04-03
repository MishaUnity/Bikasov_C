#include <stdio.h>
#include <math.h>
#include <windows.h>

struct Student
{
    char* Name;
    int Age;
    float Rating;
};

void printStudent(struct Student student)
{
    printf("=======");
    printf("Имя: %s\n", student.Name);
    printf("Возраст: %d\n", student.Age);
    printf("Средный бал: %f\n", student.Rating);
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    struct Student student;

    printf("Введите <Имя> <Возраст> <Средний рейтинг> \n");
    scanf("%s %d %f", student.Name, &student.Age, &student.Rating);

    printStudent(student);
}