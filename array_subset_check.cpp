#include <iostream>
using namespace std;

int main()
{
    int n, m;
    cin >> n;

    int arr[n];

    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cin >> m;

    int target[m];

    for(int j = 0; j < m; j++)
    {
        cin >> target[j];
    }

    int ans = 0;

    for(int j = 0; j < m; j++)
    {
        int found = 0;

        for(int i = 0; i < n; i++)
        {
            if(arr[i] == target[j])
            {
                found = 1;
                break;
            }
        }

        if(found == 1)
            ans++;
    }

    if(ans == m)
        cout << m;
    else
        cout << 0;

    return 0;
}