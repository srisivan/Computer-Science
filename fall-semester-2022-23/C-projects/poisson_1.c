// program to fit Poisson Distribution to any given data of random variables.


#include <stdio.h>
#include <math.h>
#include <stdlib.h>

#define MAX 1000

int factorial(int n)                // factorial function
{
    int result = 1;

    for (int i = n; i >= 1; i--)
        result = result * i;

    return result;
}

float probability_density(float lambda, int x)          // Poisson Probability Density function
{
    float neg_lambda = (-1) * lambda;

    return (exp(neg_lambda) * pow(lambda, x))/(factorial(x));
}

int round_off(float num)
{
    float diff = ((int)num - num);

    if (diff < 0)
        diff = ((-1)*diff);

    if (diff >= 0.5)
        return ((int)num + 1);
    else
        return ((int)num);

    return 0;
}

int main()
{
    int x[MAX];        // discrete random variable
    int f[MAX];        // corresponding frequencies for random variable
    float p_x[MAX];    // probability found out by Probability Density Function
    int f1[MAX];       // altered frequencies after fitting Poisson Distribution

    int data_size = 0;
    float sum_xf = 0, sum_f = 0;
    float mean = 0, lambda = 0;         // lambda is an essential arbitrary constant for Poisson Distribution. 

    printf("\nEnter the data size: \n");
    scanf("%d", &data_size);
  
    // entering data

    printf("\nEnter x: \n\n");

    for (int i = 0; i < data_size; i++)
        scanf("%d", &x[i]);

    printf("\nEnter f: \n\n");
  
   for (int i = 0; i < data_size; i++)
        scanf("%d", &f[i]);

    printf("\nGiven distribution: \n");

    printf("x\tf\n");
    for (int i = 0; i < data_size; i++)
        printf("%d\t%d\n", x[i], f[i]);

    printf("\n\n");

    for (int i = 0; i < data_size; i++)
    {
        sum_xf += (x[i]*f[i]);
        sum_f += f[i];
    }

    mean = sum_xf/sum_f;
    lambda = mean;              // for Poisson Distribution, mean = lambda

    printf("\nMean = lambda = %.2f\n\n", mean);

    for (int i = 0; i < data_size; i++)
    {
        p_x[i] = probability_density(lambda, x[i]);
        f1[i] = round_off(p_x[i] * sum_f);
    }

    for (int i = 0; i < data_size; i++)
    {
        if (abs(f[i] - f1[i]) >= 15)
        {
            printf("\nCannot fit Poisson Distribution.\n");       // if difference between original values and altered values is more, Poisson Distribution cannot be fit.
            exit(0);
        }
        else
            f[i] = f1[i];

    }
  
   printf("\nAfter fitting Poisson Distribution: \n");

    printf("x\tf\n\n");
    for (int i = 0; i < data_size; i++)
    {
        printf("%d\t%d\n", x[i], f[i]);
    }

    return 0;
}
