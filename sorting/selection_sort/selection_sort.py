def selection_sort(lst):
    for i in range(len(lst) - 1):
        min_index = i  # position of the smallest value found so far

        for j in range(i + 1, len(lst)):
            if lst[j] < lst[min_index]:
                min_index = j

        lst[i], lst[min_index] = lst[min_index], lst[i]  # swap the two slots
    return lst




bob = [12, 2, 4, 3]
print("list before sorting: ",bob)
print("list after sorting: ",selection_sort(bob))
