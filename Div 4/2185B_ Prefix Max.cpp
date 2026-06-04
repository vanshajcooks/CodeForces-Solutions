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
        int arr_max = *max_element(a.begin(), a.end());

        int prefix_max = arr_max * n;
        cout << prefix_max << endl;
    }
    return 0;
}