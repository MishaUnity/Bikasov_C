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
    printf("=======\n");
    printf("Имя: %s\n", student.Name);
    printf("Возраст: %d\n", student.Age);
    printf("Средный бал: %f\n\n", student.Rating);
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    struct Student students[5] = {{"Lera", 18, 2}, {"Vlad", 21, 2}, {"Ded", 78, 8}, {"Someone", 21, 7}, {"Baby", 4, 10}};
    int length = 5;
    
    int maxIndex = 0;
    for (int i = 0; i < length; i++)
    {
        printStudent(students[i]);
        if (students[i].Rating > students[maxIndex].Rating)
            maxIndex = i;
    }

    printf("Максимальный балл у: %s", students[maxIndex].Name);
}