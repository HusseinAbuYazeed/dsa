# a = [1, 2, 3]
# b = a          # no copy here
# b.append(4)
# print(a)       # will print 1 2 3 4

a = [[1, 2], [3, 4]]
b = a.copy()     # copies the outer list only

b.append([5])    # line 1
b[0].append(99)  # line 2

print(a)         # what will this print?
