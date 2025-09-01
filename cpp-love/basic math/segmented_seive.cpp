#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

vector<bool> segmented(int l, int r)
{
    int limit = sqrt(r);
    vector<bool> sieve(limit + 1, true);
    sieve[0] = sieve[1] = false; 

    
    for (int i = 2; i * i <= limit; i++)
    {
        if (sieve[i])
        {
            for (int j = i * i; j <= limit; j += i)
            {
                sieve[j] = false; 
            }
        }
    }


    // Collect all prime numbers up to sqrt(r)
    vector<int> basePrime;
    for (int i = 2; i <= limit; i++)
    {
        if (sieve[i])
            basePrime.push_back(i);
    }

    
    vector<bool> segsieve(r - l + 1, true);

    
    if (l == 1 || l == 0)
        segsieve[0] = false;

    
    for (auto prime : basePrime)
    {
        
        int first_multiple = (l / prime) * prime;

        if (first_multiple < l)
            first_multiple += prime; 

        
        int j = max(prime * prime, first_multiple);

        
        while (j <= r)
        {
            segsieve[j - l] = false;
            j += prime;
        }
    }

    return segsieve; 
}

int main()
{
    
    int l = 110, r = 130;

    // Get the segmented sieve for the range
    vector<bool> ans = segmented(l, r);

    
    for (int i = 0; i < ans.size(); i++)
    {
        if (ans[i])
            cout << (l + i) << " "; 
    }

    return 0;
}