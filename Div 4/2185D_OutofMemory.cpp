#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t = 1;
    cin >> t;
    while (t--)
    {
        int n, m, h;
        cin >> n >> m >> h;

        vector<int> vec(n);
        for (auto &x : vec)
            cin >> x;

        vector<int> original_vec(n);
        for (int i = 0; i < n; i++)
            original_vec[i] = vec[i];

        vector<int> last_element_update(n, -1);

        int last_reset = -1;
        int reset_count = 0;

        for (int i = 0; i < m; i++)
        {
            int a, b;
            cin >> b >> a;

            if (last_element_update[b - 1] < last_reset)
            {
                vec[b - 1] = original_vec[b - 1];
            }
            vec[b - 1] += a;

            if (vec[b - 1] > h)
            {
                last_reset = i;
                reset_count++;
                vec[b - 1] = original_vec[b - 1];
            }
            last_element_update[b - 1] = i;
        }
        long long sum = 0;

        for (int i = 0; i < n; i++)
        {
            if (last_element_update[i] < last_reset)
            {
                vec[i] = original_vec[i];
            }
            cout << vec[i] << " ";
        }
        cout << "\n";
    }
}