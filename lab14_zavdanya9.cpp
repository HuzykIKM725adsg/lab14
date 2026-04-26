#include <iostream>
using namespace std;

bool perfect(int x)
{
    int s = 0;
    for (int i = 1; i < x; i++)
        if (x % i == 0)
            s += i;

    return s == x;
}

int interp(int a[], int n, int key)
{
    int l = 0, r = n - 1;

    while (l <= r && key >= a[l] && key <= a[r])
    {
        int m = l + (key - a[l]) * (r - l) / (a[r] - a[l]);

        if (a[m] == key)
            return m;

        if (a[m] < key)
            l = m + 1;
        else
            r = m - 1;
    }

    return -1;
}

int main()
{
    int N;
    cout << "Enter N: ";
    cin >> N;

    int a[100], n = 0;

    for (int i = 2; i < N; i++)
        if (perfect(i))
            a[n++] = i;

    cout << "Array: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;

    int x;
    cout << "Enter number to find: ";
    cin >> x;

    int res = interp(a, n, x);

    if (res != -1)
        cout << "Found at index " << res;
    else
        cout << "Not found";

    return 0;
}