// last cocurence
#include <iostream>
#include <vector>
using namespace std;

int main(int argc, char const *argv[])
{
    vector<int> a(10);

    // Input elements into the vector
    for (int i = 0; i < a.size(); i++)
    {
        cin >> a[i];
    }

    int x;
    cin >> x;

    int last_occurrence = -1; // Initialize to -1 assuming the element doesn't exist

    // Iterate from the end of the vector to the beginning
    for (int i = a.size() - 1; i >= 0; i--)
    {
        if (x == a[i])
        {
            last_occurrence = i; // Update the index of the last occurrence
            break; // Break out of the loop after finding the last occurrence
        }
    }

    // Output the index of the last occurrence (-1 if not found)
    cout << "Index of last occurrence: " << last_occurrence << endl;

    return 0;
}
