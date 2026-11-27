#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    while (n--)
    {
        string first;
        string second;
        cin >> first >> second;
        string sorted_first = first;
        string sorted_second = second;
        sort(sorted_first.begin(), sorted_first.end());
        sort(sorted_second.begin(), sorted_second.end());

        if (sorted_first == sorted_second)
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