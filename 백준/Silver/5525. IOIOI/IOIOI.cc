#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    bool flag = true;
    string s;
    cin >> n >> m >> s;
    int cnt = 0, ans = 0;

    for (char c : s)
    {
        if (c == 'I')
        {
            if (flag)
                cnt++;
            else
                cnt = 1;
            flag = false;
            if (cnt >= 2 * n + 1)
                ans++;
        }
        else
        {
            if (!flag)
                cnt++;
            else
                cnt = 0;
            flag = true;
        }
    }
    cout << ans << '\n';
    return 0;
}