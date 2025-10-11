#include <bits/stdc++.h>
using namespace std;

bool makeIt(long long n)
{
    while (n > 1)
    {
        if (n % 2 == 0)
        {
            n = n / 2;
        }
        else
        {
            n = n - 3;
        }
        if (n < 1)
            return false;
    }
    return n == 1;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n;
        cin >> n;
        int make = makeIt(n);
        if (make)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }

    return 0;
}
