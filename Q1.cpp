#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> arr = {1, 5, 1, 3, 4, 6, 7, 6, 8, 9, 0, 9};
    vector<int> result;

    for (int i = 0; i < arr.size(); i++)
    {
        bool found = false;

        for (int j = 0; j < result.size(); j++)
        {
            if (arr[i] == result[j])
            {
                found = true;
                break;
            }
        }

        if (!found)
        {
            result.push_back(arr[i]);
        }
    }

    for (int i = 0; i < result.size(); i++)
    {
        cout << result[i] << " ";
    }

    return 0;
}