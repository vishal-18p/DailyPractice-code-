#include<stdio.h>
#include<stdbool.h>

bool CheckPrime(int iNo)
{
    int iCnt = 0;

    if(iNo < 2)
    {
        return false;
    }

    for(iCnt = 2; iCnt <= iNo / 2; iCnt++)
    {
        if((iNo % iCnt) == 0)
        {
            return false;
        }
    }

    return true;
}

bool CheckEvenOdd(int iNo)
{
    if((iNo % 2) == 0)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int iValue = 0;
    int iChoice = 0;
    bool bRet = false;

    printf("1. Check Prime Number\n");
    printf("2. Check Even or Odd Number\n");
    printf("Enter your choice (1 or 2) : ");
    scanf("%d",&iChoice);

    if(iChoice == 1)
    {
        printf("Enter number to check whether it is Prime : ");
        scanf("%d",&iValue);

        bRet = CheckPrime(iValue);

        if(bRet)
        {
            printf("%d is Prime\n",iValue);
        }
        else
        {
            printf("%d is Not Prime\n",iValue);
        }
    }
    else if(iChoice == 2)
    {
        printf("Enter number to check whether it is Even or Odd : ");
        scanf("%d",&iValue);

        bRet = CheckEvenOdd(iValue);

        if(bRet)
        {
            printf("%d is Even\n",iValue);
        }
        else
        {
            printf("%d is Odd\n",iValue);
        }
    }
    else
    {
        printf("Invalid choice\n");
    }

    return 0;
}
