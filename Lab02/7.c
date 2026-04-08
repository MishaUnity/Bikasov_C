#include <stdio.h>
#include <math.h>
#include <windows.h>

enum Class
{
    First, Second
};

char* getClass(enum Class class)
{
    switch (class)
    {
        case First: return "Первый";
        case Second: return "Второй";
    }
}

struct Student
{
    char* Name;
    int Age;
    enum Class Class;
    float Rating;
};

void printStudent(struct Student student)
{
    printf("=======\n");
    printf("Имя: %s\n", student.Name);
    printf("Возраст: %d\n", student.Age);
    printf("Курс: %s\n", getClass(student.Class));
    printf("Средный бал: %f\n\n", student.Rating);
}

void addStudent(struct Student student, struct Student array[], int* lenght)
{
    array[*lenght] = student;
    *lenght = *lenght + 1;
}

struct Student* findByName(char* name, struct Student array[], int lenght)
{
    for (int i = 0; i < lenght; i ++)
    {
        int temp = strcmp(array[i].Name, name);
        if (temp == 0)
            return &array[i];
    }
}

void printAll(struct Student array[], int lenght)
{
    for (int i = 0; i < lenght; i++)
        printStudent(array[i]);
}

// почитать про бымструкю сортировку и сортировка слиянием. Грокаем алогритмы 2 - книга(страница 100 +-)
void sortByRating(struct Student array[], int lenght)
{
    while (true)
    {
        bool sorted = true;
        for (int i = 0; i < lenght - 1; i ++)
        {
            if (array[i].Rating > array[i + 1].Rating)
            {
                sorted = false;
                struct Student temp = array[i + 1];
                array[i + 1] = array[i];
                array[i] = temp; 
            }
        }
        if (sorted)
            break;
    }
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    struct Student students[64] = {{"Vlad", 21, First, 2}, 
                                  {"Ded", 78, Second, 8}, 
                                  {"Someone", 21, Second, 3}, 
                                  {"Baby", 4, Second, 10}};
    int length = 4;

    addStudent((struct Student){"Lera", 18, First, 2}, students, &length);

    printf("Ищем Леру: \n");
    printStudent(*findByName("Lera", students, length));

    printf("\nОтсортированный список: \n");
    sortByRating(students, length);
    printAll(students, length);
}