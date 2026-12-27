#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    long long a, b;
    cin >> a >> b;
    int count = 1;
    while (b > a)
    {
        if (b % 2 == 0)
        {
            b /= 2;
        }
        else if (b % 2 == 1 && b % 10 == 1)
        {
            b = (b - 1) / 10;
        }
        else
            break;
        count++;
        if (a == b)
        {
            cout << count << '\n';
            return 0;
        }
    }
    cout << -1 << '\n';
    return 0;
}