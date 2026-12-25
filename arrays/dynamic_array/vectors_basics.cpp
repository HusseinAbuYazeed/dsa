#include <iostream>
#include <vector>
using namespace std;
int main()
{
    // declare a vector to hold int element
    vector<int> scores;

    // declare a vector with intial size of 30
    vector<int> socres(30);

    // declare a vector w size of 30 and intialize all
    // the elements to 0
    vector<int> vectorChan(30, 0);

    // declare a vector intialized to size and content
    //  of another vector
    vector<int> bob(vectorChan); // now bob is a new vector that has everything vectorChan has

    // adding elements to a vector
    // use push_pack memeber func to add element
    // to a full array, or to an array that holds
    // undefined number of elements
    vectorChan.push_back(75);

    // use size member func to determine size of a vector
    int howbig = vectorChan.size();
    cout << howbig << "\n";

    // use pop_back member func to remove last element from vector
    vectorChan.pop_back();

    // use clear member func to remove everything
    vectorChan.clear();

    // to determine if vector is empty use empty member func
    if (vectorChan.empty())
    {
        cout << "vectorChan is empty\n";
    }

    // size() is how many elements are actually stored right now
    // capacity() is how many elements fit in the memory block already set aside before reallocating

    // i will put an element to just test size()
    vectorChan.push_back(67);
    cout << "size of vectorChan: " << vectorChan.size() << endl;         // should be 1 cuz it only has one element now
    cout << "Capacity of VectorChan: " << vectorChan.capacity() << endl; // 60, cuz i initialized it with 30 elements, and then pushed back an element
                                                                         // so its capacity doubled to 60 (30*2), and clear() didn't reset the capacity

    // if we want to reset the capacity use shrink_to_fit(); it requests to make it the same as size()
    vectorChan.shrink_to_fit();
    cout << "capacity now after shrink to fit: " << vectorChan.capacity() << endl;

    vectorChan.insert(vectorChan.begin() + 1, 99); // insert 99 at index 1
    vectorChan.erase(vectorChan.begin() + 1);      // remove the element at index 1


}
