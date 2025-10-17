#include <iostream>
#include <vector>
#include <algorithm> // for std::sort
#include <random>    // for C++ modern random number generation
#include <ctime>     // for std::time (used for seeding the random engine)

using namespace std;

void bucketSort(vector<float> &arr)
{
    int n = arr.size();
    if (n <= 0)
    {
        return;
    }

    vector<vector<float>> buckets(n);

    // 버킷에 원소 할당
    for (int i = 0; i < n; i++)
    {
        int index = n * arr[i];

        if (index >= n)
        {
            index = n - 1;
        }
        buckets[index].push_back(arr[i]);
    }

    // 각 버킷 정렬
    for (int i = 0; i < n; i++)
    {
        sort(buckets[i].begin(), buckets[i].end());
    }

    // 결과 병합
    int index = 0;
    for (int i = 0; i < n; i++)
    {
        for (float val : buckets[i])
        {
            arr[index++] = val;
        }
    }
}

int main()
{
    const int LEN = 8;

    srand(time(NULL));
    vector<float> arr(LEN, 0.0f);
    for (int i = 0; i < LEN; i++)
    {
        arr[i] = rand() / (float)RAND_MAX;
    }

    cout << "before" << endl;
    for (int i = 0; i < LEN; i++)
    {
        printf("%f ", arr[i]);
    }
    cout << endl;
    cout << endl;
    bucketSort(arr);

    cout << "after" << endl;
    for (int i = 0; i < LEN; i++)
    {
        printf("%f ", arr[i]);
    }
    return 0;
}