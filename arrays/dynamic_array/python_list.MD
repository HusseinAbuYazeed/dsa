## References in Python

A variable doesn't hold the list itself. It holds a **reference** to it (think of it as the address where the list lives).

`b = a` copies nothing: both names point to the same list.

a = [12, 5, 2]
b = a          # no copy, b points to the same list
b.append(7)
print(a)       # [12, 5, 2, 7]

--------------
a = [[4,3], [12,7]]  # a points to an outer list holding 2 pointers (to [4, 3] and [12, 7])

b = a.copy()  # outer list is copied to a new address for b, but inner lists still point to the same addresses (shared with a)

c = copy.deepcopy(a)  # outer list AND every inner list are cloned to brand-new addresses, completely independent from a

-----------------------

a = [1, 2]
b = a

b.append(9)  # changes the list itself, so a sees it too
print(a)     # [1, 2, 9]

b = [8]      # moves the name b to a new list, a is not affected
print(a)     # [1, 2, 9]

--------------------------

after append:   a ──> [1, 2, 9] <── b

after b = [8]:  a ──> [1, 2, 9]
                b ──> [8]