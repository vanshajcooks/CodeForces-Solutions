#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t = 1;
    cin >> t;
    while (t--)
    {
        int a, b, c, d;
        cin >> a >> b >> c >> d;

        if (a != c || b != d || c != b || a != d || a != b || c != d)
        {
            cout << "NO\n";
        }
        else
        {
            cout << "YES\n";
        }
    }
}