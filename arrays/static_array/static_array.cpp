// 1. Declare an array with capacity 10, and keep a "size" variable
//    that counts how many slots are actually used
// 2. Write insertAt(index, value): shift elements right, then insert
// 3. Write removeAt(index): shift elements left
// 4. Print the array after each operation

#include <iostream>
using namespace std;

void print_array(int arr[], int counter)
{
    for (int i = 0; i < counter; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

void insert_at(int index, int& counter, int value, int arr[], int capacity)
{
    if (counter >= capacity)
    {
        cout << "Array is full!\n";
        return;
    }

    if (index < 0 || index > counter)
    {
        cout << "Invalid index!\n";
        return;
    }

    for (int i = counter; i > index; i--)
    {
        arr[i] = arr[i - 1];
    }

    arr[index] = value; 
    counter++;          
}

void remove_at(int index, int& counter, int arr[])
{
    if (counter <= 0)
    {
        cout << "Array is empty!\n";
        return;
    }

    if (index < 0 || index >= counter)
    {
        cout << "Invalid index!\n";
        return;
    }

    for (int i = index; i < counter - 1; i++)
    {
        arr[i] = arr[i + 1];
    }

    counter--;
}

int main()
{

    const int CAPACITY = 10;
    int array_chan[CAPACITY] = {12, 67, 2, 3};
    int counter = 4;

    cout << "Original: ";
    print_array(array_chan, counter); 

    
    insert_at(0, counter, 5, array_chan, CAPACITY);
    cout << "After insertAt(0, 5): ";
    print_array(array_chan, counter); 
   
    remove_at(2, counter, array_chan);
    cout << "After removeAt(2): ";
    print_array(array_chan, counter); 

    return 0;
}
