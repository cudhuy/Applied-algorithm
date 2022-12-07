#include<bits/stdc++.h>
using namespace std;

int main()
{
        // #ifndef ONLINE_JUDGE
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    // #endif
    int n, t, a[100000];  // 1 <= n <= 10^5 
    scanf("%d%d", &n, &t);
    for (int i = 0; i < n; ++i)
    {
        scanf("%d", &a[i]);
    }

    int j(0), time(0);
    while (j < n && time + a[j] <= t)
    {
        time += a[j++];
    }
    int maximum(j);
    for (int i = 0; i < n; ++i)
    {
        time -= a[i];
        while (j < n && time + a[j] <= t)
        {
            time += a[j++];
        }
        if (j - i - 1 > maximumNumberBook)
        {
            maximumNumberBook = j - i - 1;
        }
    }
    printf("%d", maximumNumberBook);
    return 0;
}