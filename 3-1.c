#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <stdbool.h>

/**
 * @brief Выводит сообщение и считывает с клавиатуры значение с плавающей точкой
 * @param message - приглашение для ввода
 * @return Считанное значение
 */
double getValue(const char* message);

/**
 * @brief Проверяет, что шаг - положительное число
 * @param step - считанное значение шага
 */
void checkStep(const double step);

/**
 * @brief Проверяет, что отрезок задан корректно
 * @param xbegin - начало отрезка
 * @param xend - конец отрезка
 */
void checkSegment(const double xbegin, const double xend);

/**
 * @brief Проверяет, определена ли функция в точке x
 * @param x - значение точки
 * @return true, если функция определена, иначе false
 */
bool isOOF(const double x);

/**
 * @brief Вычисляет значение функции y в точке x по заданной формуле
 * @param x - значение точки
 * @return рассчитанное значение
 */
double getY(const double x);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    const double EPS = 1e-9;

    double xbegin = getValue("Enter start: ");
    double xend = getValue("Enter end: ");
    double step = getValue("Enter step: ");
    checkStep(step);
    checkSegment(xbegin, xend);

    for (double x = xbegin; x <= xend + EPS; x += step)
    {
        if (isOOF(x))
        {
            printf("x = %lf, y = %lf\n", x, getY(x));
        }
        else
        {
            printf("x = %lf, y is not define\n", x);
        }
    }
    return 0;
}

double getValue(const char* message)
{
    if (message != NULL)
    {
        printf("%s\n", message);
    }
    double value = 0.0;
    if (scanf("%lf", &value) != 1)
    {
        printf("Input error");
        exit(1);
    }
    return value;
}

void checkStep(const double step)
{
    if (step <= 0)
    {
        printf("Error, step have to be positive");
        exit(1);
    }
}

void checkSegment(const double xbegin, const double xend)
{
    if (xbegin > xend)
    {
        printf("Error, segment begin have to be less or equal segment end");
        exit(1);
    }
}

bool isOOF(const double x)
{
    return (x > 0); // функция y = 3x - 4lnx - 5 определена только пр
}

double getY(const double x)
{
    return 3 * x - 4 * log(x) - 5;
}