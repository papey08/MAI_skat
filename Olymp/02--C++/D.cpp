#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int n, m, r = 0, j = 0, t = 0, g = 0;
    cin >> n >> m;
    vector<char> a(n);
    vector<char> b(m);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    for (int i = 0; i < m; i++)
        cin >> b[i];
    if ((n == 1)&&(a[0] == b[0]))
    {
        cout << "1";
        return 0;
    }
    for (int i = 0; i < n; i++)
    {
        g = i;
        while (a[g] == b[j])
        {
            t++;
            g++;
            j++;
            if (t == m)
                r++;
        }
        t = 0;
        j = 0;
    }
    cout << r;
    return 0;
}
