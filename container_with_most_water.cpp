#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int arr[n];

    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int left = 0;
    int right = n-1;
    int maxwater = 0;

    while(left < right)
    {
        int gap = right-left;
        int level = min(arr[left], arr[right]);
        int water = gap * level;

        if(maxwater < water)
            maxwater = water;

        if(arr[left] < arr[right])
            left++;
        else
            right--;
    }

    cout << maxwater;

    return 0;
}