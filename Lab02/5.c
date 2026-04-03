#include <stdio.h>
#include <math.h>
#include <windows.h>

enum WeekDay
{
    Monday, Tuesday, Wednesday, Thursday, Friday, Saturday, Sunday
};

char* getWeekDay(enum WeekDay day)
{
    switch (day)
    {
        case Monday: return "Monday";
        case Tuesday: return "Tuesday";
        case Wednesday: return "Wednesday";
        case Thursday: return "Thursday";
        case Friday: return "Friday";
        case Saturday: return "Saturday";
        case Sunday: return "Sunday";
    }
}

struct WorkPlan
{
    enum WeekDay WorkDays[];
};

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    enum WeekDay day = Monday;
    printf("%s", getWeekDay(day));
}