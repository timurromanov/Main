#include <stdio.h>
#include <math.h>
#include <stdlib.h>

#define PI 3.14159265358979323846
/*
* @brief  считывает с клавиатуры значение с плавающей точкой
* @return считанное значение
*/
double getDouble();

/*
* @brief считает угол B исходя из координат точек A, B, C
* @param double x1 - координата x точки А
* @param double y1 - координата y точки А
* @param double x2 - координата x точки B
* @param double y2 - координата y точки B
* @param double x3 - координата x точки C
* @param double y3 - координата y точки C
* @return считанное значение
*/
double angleB(double x1, double y1, double x2, double y2, double x3, double y3);

/*
*@brief точка входа в программу
* @return 0, если программа выполнена корректно, иначе 0
*/
int main()
{
    printf("Enter A (x1 y1): ");
    double x1 = getDouble();
    double y1 = getDouble();

    printf("Enter B (x2 y2): ");
    double x2 = getDouble();
    double y2 = getDouble();

    printf("Enter C (x3 y3): ");
    double x3 = getDouble();
    double y3 = getDouble();

    double area2 = fabs((x2 - x1) * (y3 - y1) - (y2 - y1) * (x3 - x1));

    if (area2 < 1e-9)
    {
        printf("Points lie on the same line.\n");
    }
    else
    {
        printf("Angle B = %.2lf\n", angleB(x1, y1, x2, y2, x3, y3));
    }

    return 0;
}

double getDouble()
{
    double value = 0.0;
    if (scanf("%lf", &value) != 1)
    {
    	printf("Error");
    	exit(1);
    }
    return value;
}

double angleB(double x1, double y1, double x2, double y2, double x3, double y3)
{
    double a = hypot(x3 - x2, y3 - y2);
    double b = hypot(x3 - x1, y3 - y1);
    double c = hypot(x2 - x1, y2 - y1);

    double cosB = (a * a + c * c - b * b) / (2.0 * a * c);

    if (cosB > 1.0) cosB = 1.0;
    if (cosB < -1.0) cosB = -1.0;

    return acos(cosB) * 180.0 / PI;
}
