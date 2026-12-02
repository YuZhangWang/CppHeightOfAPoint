/*
 * @author: YuZhangWang
 * @date: 2022-06-18 10:41:17
 * @link: https://yuzhang.wang/
 */

#include <stdio.h>
#include <math.h>

int main()
{
    double X, Y, N, H;
    printf("请输入一个点的坐标:");
    scanf("%lf,%lf", &X, &Y);
    N = pow((pow(abs(X) - 2, 2) + pow(abs(Y) - 2, 2)), 0.5);
    if (N <= 1)
    {
        H = 10;
    }
    else
    {
        H = 0;
    }
    printf("该点高度:%.2lf\n", H);
    return 0;
}