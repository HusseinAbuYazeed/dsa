lst = [12, 5, 8, 3, 15, 1]


def insertion_sort(lst):

    for i in range(1, len(lst)):
        temp = lst[i]

        j = i - 1

        while j >= 0 and temp < lst[j]:
            lst[j+1] = lst[j]
            j = j - 1

        lst[j+1] = temp

    return lst

print(insertion_sort(lst))