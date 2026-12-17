//Fibonacci Series - Nth Fibonacci Number

#include<stdio.h>

long long fib(int n)
{
    if(n <= 1)
    {
        return n;
    }

    long long prev2 = 0; // F(0)

    long long prev1 = 1; //F(1)

    long long current = 0;

    for(int i = 2; i <= n; i++)
    {
        current = prev1 + prev2;

        prev2 = prev1;

        prev1 = current;
    }
    
    return current;
}

int main()
{
    int n;

    printf("Enter the length of the series: ");

    scanf("%d", &n);

    printf("Fibonacci(%d) = %lld\n", n, fib(n));

    return 0;
}

//Time Complexity = O(n) (Runs a single loop from 2 to n)

//Space Complexity = O(1) (Uses only three variables regardless of how large n is)