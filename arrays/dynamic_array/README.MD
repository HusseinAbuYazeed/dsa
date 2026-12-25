Vectors in C++:

a data type defind in standard template Library -> STL
can hold any type of data

automatically adds space when it's needed, no need to determine size at definition

push_back is amortized O(1): when size == capacity, the capacity grows by a constant factor (usually 2x).
So the expensive O(n) copy is rare, and its cost is spread over many cheap O(1) insertions.

------------------------------------------------------------------------------------------------------------