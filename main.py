# [5,9,3,2,1]
def bubble_sort(arr):
    n = len(arr)
    for i in range(n):
        for j in range(n-1-i):
            if arr[j] > arr[j+1]:
                arr[j] , arr[j+1] = arr[j+1], arr[j]
    return arr
arr = list(map(int,input().split()))
print(bubble_sort(arr))