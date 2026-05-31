def quick_sort(arr):
    if len(arr)<= 1:
        return arr
    pivot = arr[-1]
    left = [x for x in arr[:-1] if x <= pivot]
    right = [x for x in arr[:-1] if x > pivot]
    
    return left + [pivot] + right

arr = list(map(int,input().split()))
print(quick_sort(arr))