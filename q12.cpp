// What is the largest prime factor of the number  600851475143

#include <iostream>
using namespace std;
int main()
{
    long long a = 2;
    long long n = 600851475143;
    long long largest = 0;
    while (a <= n)
    {
        if (n % a == 0)
        {
            largest = a;
            n = n / a;
        }
        else
        {
            a++;
        }
    }
    cout << "Largest prime factor" << largest;
}