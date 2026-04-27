#include <stdio.h>
#include <stdlib.h>

// Recursively multiply by using repeated addition
// num1*num2=num1+num1+...(num2 times)
int multiply(int num1,int num2)
{
    if(num2==1)
    {
        return num1;
    }
    else
    {
        return num1+multiply(num1,num2-1);
    }
}

int main()
{
    int a,b;

    printf("Enter 2 numbers:\n");
    scanf("%d%d",&a,&b);

    printf("%d x %d=%d",a,b,multiply(a,b));

    return 0;
}
