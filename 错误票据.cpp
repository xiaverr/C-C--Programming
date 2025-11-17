#include <cstring>
#include <sstream>
#include <iostream>
#include <algorithm>

using namespace std;

const int N = 10010;

int n;
int a[N];

int main()
{
    int cnt;
    cin >> cnt;
    while (cin >> a[n]) n ++ ;

    sort(a, a + n);

    int res1, res2;
    for (int i = 1; i < n; i ++ )
        if (a[i] == a[i - 1]) res2 = a[i];  // ??
        else if (a[i] >= a[i - 1] + 2) res1 = a[i] - 1; // ??

    cout << res1 << ' ' << res2 << endl;

    return 0;
}

