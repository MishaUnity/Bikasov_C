#include <stdio.h>
#include <math.h>
#include <windows.h>

struct Date
{
    int Day;
    int Month;
    int Year;
};

struct Person
{
    char* Name;
    struct Date Birthday;
};

void printPerson(struct Person person)
{
    struct Date date = person.Birthday;

    printf("=======\n");
    printf("Имя: %s\n", person.Name);
    printf("Дата рождения: %d.%d.%d\n\n", date.Day, date.Month, date.Year);
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    struct Person persons[5] = {{"Bob", {1, 12, 2012}}, {"Bill", {12, 5, 1984}}, {"Pill", {24, 8, 2001}}};
    int length = 3;
    
    for (int i = 0; i < length; i++)
    {
        if (persons[i].Birthday.Year >= 2000)
            printPerson(persons[i]);
    }
}