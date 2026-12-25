#include <iostream>
using namespace std;

void selection_sort(int arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        int min = i;
        for (int j = i + 1; j < size; j++)
        {
            if (arr[j] < arr[min])
            {
                min = j;
            }
        }
        swap(arr[i], arr[min]);
    }
}

void print_arr(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }

    cout<<endl;
}

int main()
{
    const int size = 4;
    int arr[size] = {12, 6, 2, 0};

    cout << "original array: \n";
    print_arr(arr, size);

    cout << "sorted array: \n";
    selection_sort(arr, size);
    print_arr(arr, size);
}