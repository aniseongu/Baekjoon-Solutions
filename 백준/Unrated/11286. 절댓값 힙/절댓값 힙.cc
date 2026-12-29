#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    cin >> n;
    int val;
    cin >> val;
    if (val == 0)
        cout << "0\n";
    else
        pq.push({abs(val), val});
    for (int i = 1; i < n; i++)
    {
        cin >> val;
        if (val == 0)
        {
            if (pq.empty())
                cout << "0\n";
            else
            {
                cout << pq.top().second << '\n';
                pq.pop();
            }
        }
        else
            pq.push({abs(val), val});
    }

    return 0;
}