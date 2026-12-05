#include <iostream>
using namespace std;

int main()
{
    int a[6] = {1, 2, 3, 4, 5, 6};
    int k, i, t, r;
    cout << "K = ";
    cin >> k;
    for (int t = 0; t < k; t++)
    {
        int r = a[0];
        for (int i = 0; i < 5; i++)
            a[i] = a[i + 1];
        a[6 - 1] = r;
    }
    for (int i = 0; i < 6; i++)
        cout << a[i] << " ";
    return 0;
}


