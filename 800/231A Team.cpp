#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t = 1;
    cin >> t;
    int count = 0;
    while (t--)
    {
        vector<int> v(3);
        for (int i = 0; i < 3; i++)
        {
            cin >> v[i];
        }
        int sure = 0;
        for (int i = 0; i < 3; i++)
        {
            if (v[i] == 1)
            {
                sure++;
            }
        }
        if (sure >= 2)
        {
            count++;
        }
    }
    cout << count << endl;
}