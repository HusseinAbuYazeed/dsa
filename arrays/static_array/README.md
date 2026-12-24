static array can store multiple values of the same type

values are stored in adjacent memory addresses 
so you can access the whole array just once you know the address of the first element

Random access of elements:
is when u can access any element you want just by knowing it's index

size of array = array size * item size 

it starts w index 0 obvsly and ends at (n-1) where n is the size

in C++: 
Global array -> all elements are initalized to 0
Local array -> all element are uninitalized 


cons of static array:

allows a fixed number of elements to be entered which is 
decided at the time of decleration 
thats why make the array large enought to hold the largest expected number 
of elements 

insertion and deletion of elements can be costly O(n) cuz u will often need to 
go through the whole array


