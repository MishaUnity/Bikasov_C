#include <stdio.h>
#include <math.h>
#include <windows.h>
#include <time.h>

const char* PATH = "database.bin";

struct Person* data;
int count = 0;

#pragma region Техническая часть

struct Person
{
    char Name[64];
    int Age;
    float Height;
    int Birthday;
};

int getAge(int birth)
{
    time_t now = time(NULL);
    struct tm *localTime = localtime(&now);
    int age = localTime->tm_year - birth + 1900;
}

void printPerson(struct Person* person, int id)
{
    int age = getAge(person->Birthday);

    printf("==== id %d ====\n", id);
    printf("Имя: %s\n", person->Name);
    printf("Возраст: %d\n", age);
    printf("Рост %.1f\n", person->Height);
    printf("Год рождения: %d\n", person->Birthday);
}

void printAll(struct Person* array, int count)
{
    for (int i = 0; i < count; i ++)
        printPerson(&array[i], i);
}

int GetCount()
{
    FILE *f = fopen(PATH, "rb");
    if (!f) return -1;

    fseek(f, 0, SEEK_END); 

    int size = ftell(f);
    fclose(f);
    int count = size / sizeof(struct Person);
    return count;
}

void WriteDatabase(struct Person* array, int count)
{
    FILE *f = fopen(PATH, "wb");
    if (!f) return;

    fwrite(array, sizeof(struct Person), count, f);
    fclose(f);
}

struct Person* ReadDatabase(struct Person* array, int* count)
{
    *count = GetCount();
    array = realloc(array, sizeof(struct Person) * *count);

    FILE *f = fopen(PATH, "rb");
    if (!f) return NULL;

    fread(array, sizeof(struct Person), *count, f);

    fclose(f);
    return array;
}

struct Person* AddPerson(struct Person* array, int* count, struct Person element)
{
    *count = *count + 1;
    array = realloc(array, sizeof(struct Person) * *count);

    array[*count - 1] = element;
    return array;
}

#pragma endregion Техническая часть

#pragma region Сортировка

int Partition(struct Person arr[], int left, int right, int pivot, int (*condition)(struct Person))
{
    while (left <= right)
    {
        while (condition(arr[left]) < pivot) 
            left ++;
        while (condition(arr[right]) > pivot) 
            right --;

        if (left <= right)
        {
            struct Person temp = arr[left];
            arr[left] = arr[right];
            arr[right] = temp;

            left++;
            right--;
        }
    }
    return left;
}

void QuickSort(struct Person arr[], int left, int right, int (*condition)(struct Person))
{
    if (left >= right)
        return;

    int pivot = condition(arr[(left + right) / 2]);
    int index = Partition(arr, left, right, pivot, condition);

    QuickSort(arr, left, index - 1, condition);
    QuickSort(arr, index, right, condition);
}

int byAge(struct Person person)
{
    return getAge(person.Birthday);
}

int byName(struct Person person)
{
    return tolower(person.Name[0]);
}

#pragma endregion Сортировка

const char* MENU =
    "== Список функций ==\n"
    "1. Загрузить\n"
    "2. Сохранить\n"
    "3. Вывести список\n"
    "4. Добавить\n"
    "5. Сортировать по возрасту\n"
    "6. Сортировать по имени\n"
    "7. Поиск по возрасту\n"
    "8. Поиск по имени\n"
    "9. Выход\n";

void LoadFunction()
{
    printf("# Загрузка...\n");
    data = ReadDatabase(data, &count);
}

void SaveFunction()
{
    printf("# Сохранение...\n");
    WriteDatabase(data, count);
}

void ListFunction()
{
    printf("# Все данные\n");
    printAll(data, count);    
}

void AddFunction()
{
    printf("# Добавление\nВведите данные через пробелы в данном порядке\n<Имя> <Рост> <Год рождения>\n");
    char name[64];
    int age, birthday;
    float height;
    scanf("%63s %f %d", name, &height, &birthday);

    struct Person new = {"", age, height, birthday};
    strcpy(new.Name, name);

    data = AddPerson(data, &count, new);

    printf("Успешно создано:\n");
    printPerson(&new, count - 1);
}

void SortByAgeFunction()
{
    QuickSort(data, 0, count - 1, byAge);
    printf("# Отсортировано по возрасту\n");
}

void SortByNameFunction()
{
    QuickSort(data, 0, count - 1, byName);
    printf("# Отсортировано по имени\n");
}

void FindByAgeFunction()
{
    printf("# Поиск по возрасту\n");
    printf("Введите максимальный и минимальный возраст через пробел\n");
    printf("<Мин> <Макс>\n");

    int min, max;
    scanf("%d %d", &min, &max);

    if (min > max)
    {
        printf("ОШИБКА: Минимальный возраст больше максимального\n");
        return;
    }

    for (int i = 0; i < count; i ++)
    {
        int age = getAge(data[i].Birthday);
        if (age >= min && age <= max)
            printPerson(&data[i], i);
    }
}

void FindByNameFunction()
{
    printf("# Поиск по имени\n");
    printf("Введите имя для поиска:\n");

    char name[64];
    scanf("%s", &name);

    for (int i = 0; i < count; i ++)
    {
        char lower[64];
        strcpy(lower, data[i].Name);
        if (strcmp(strlwr(name), strlwr(lower)) == 0)
            printPerson(&data[i], i);
    }
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    printf("%s", MENU);

    data = malloc(sizeof(struct Person));
    void (*functions[])(void) = { LoadFunction, SaveFunction, 
                                ListFunction, AddFunction, 
                                SortByAgeFunction, SortByNameFunction, 
                                FindByAgeFunction, FindByNameFunction};

    while (true)
    {
        printf("\n");

        int input;
        scanf("%d", &input);

        if (input == 9)
            break;

        if (input > 9 || input <= 0)
        {
            printf("# ОШИБКА: Такой функции не существует\n");
            continue;
        }

        functions[input - 1]();
    }
    
    printf("# Выход");
    return 0;
}