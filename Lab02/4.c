#include <stdio.h>
#include <math.h>
#include <windows.h>

struct Rectangle
{
    float Width;
    float Height;
};

float getArea(struct Rectangle* data)
{
    return (data->Height) * (data->Width);
}

float getPerimeter(struct Rectangle data)
{
    return 2 * (data.Width + data.Height);
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    struct Rectangle figure = {15.0f, 2.5f};
    
    printf("Площадь: %f\n", getArea(&figure));
    printf("Периметр: %f\n", getPerimeter(figure));
}