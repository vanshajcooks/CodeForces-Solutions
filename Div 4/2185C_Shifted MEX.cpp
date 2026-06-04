#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        // no of elements in array
        int n;
        cin >> n;
        vector<int> a(n);
        // array
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        // sort the array
        sort(a.begin(), a.end());

        a.erase(unique(a.begin(), a.end()), a.end());

        n = a.size();

        int best = 0;
        int curr = 0;
        for (int i = 0; i < n; i++)
        {
            if (i > 0 && a[i] != a[i - 1] + 1)
            {
                curr = 0;
            }
            curr++;
            best = max(best, curr);
        }
        cout << best << endl;
    }
}