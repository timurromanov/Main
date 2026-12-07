#include <stdio.h>
#include <math.h>
#include <stdlib.h>
/*
* @brief  считывает с клавиатуры значение с плавающей точкой
* @return считанное значение
*/
double getDouble();
/*
* @brief считывает значение y в зависимости от значения x
* @param  значение x
* @return считанное значение
*/
double y(const double x);
/*
*@brief точка входа в программу
* @return 0, если программа выполнена корректно, иначе 0
*/
int main()
{
    printf("Enter x: ");
    double x = getDouble();

    double result = y(x);
    printf("y = %lf\n", result);

    return 0;
}

double getDouble()
{
    double side1 = 0.0;
    if (scanf("%lf", &side1) != 1)
    {
    	printf("Error");
    	exit(1);
    }
    return side1;
}

double y(const double x)
{
    if (x < 2.0)
    {
        double cos_x = cos(x);
        return 1.5 * cos_x * cos_x;
    }
    else
    {
        double dx = x - 2.0;
        return dx * dx + 6.0;
    }
}