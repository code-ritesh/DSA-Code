#include <iostream>
#include <cmath>
using namespace std;

int quotient(int dividend, int divisor)
{
    int s = 0;
    int e = abs(dividend);

    int mid = s + (e - s) / 2;
    int ans = 0;

    while (s <= e)
    {
        if (abs(mid * divisor) == abs(dividend))
        {
            ans = mid;
            break;
        }

        if (abs(mid * divisor) < abs(dividend))
        {
            // store and search in right side
            ans = mid;
            s = mid + 1;
        }
        else if (abs(mid * divisor) > abs(dividend))
        {
            e = mid - 1;
        }

        mid = s + (e - s) / 2;
    }

    
    if ((divisor < 0 && dividend < 0) || (divisor > 0 && dividend > 0))
        return ans;
    else
        return -ans;
}

int main()
{
    int divisor, dividend, precision;

    cout << "Enter dividend: ";
    cin >> dividend;

    cout << "Enter divisor: ";
    cin >> divisor;

    cout << "Enter precision: ";
    cin >> precision;

    double finalAns = quotient(dividend, divisor);
    double step = 0.1;

    for (int i = 0; i < precision; i++)
    {
        for (double current = finalAns + step;
             abs(current * divisor) <= abs(dividend);
             current += step)
        {
            finalAns = current;
        }
        step /= 10; 
    }

    cout << "Quotient with precision: " << finalAns << endl;

    return 0;
}
