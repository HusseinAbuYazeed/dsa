lst = [5, 3, 6, 1]
print("unsorted list: ",lst)

def bubble_sort(lst):

    n = len(lst)

    for i in range(n - 1):
        for j in range(n - 1 - i):
            if lst[j] > lst[j+1]:
                lst[j], lst[j+1] = lst[j+1], lst[j]

    return lst

print("after bubble sort: ", bubble_sort(lst))