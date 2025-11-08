#include<iostream>
using namespace std;

int fib(int n)
{
    if(n<= 1)
    return n;
    
    else
    return fib(n-2)+fib(n-1);
}

int Fib(int n)
{
    if(n<=1)
    return n;
    
    int F[100];
    F[0] = 0;
    F[1] = 1;
    
    for(int i = 2; i<= n; i++ )
    {
        F[i] = F[i-2]+F[i-1];
    }
    
    return F[n];
} 

int main()
{
    int n;
    
    cout<<"Enter the value of n: ";
    cin >> n;
    
    cout<<"Recursive Fibonacci of " << n << ": " << fib(n) << endl;
    cout<<"Non-Recursive Fibonacci of " << n << ": " << Fib(n) << endl;
    
    return 0;
    
}