def printa(arr,mid):
    for i in arr:
        print(i,end = " ")
    print()
    for i in range(mid):
        print("",end = "  ")
    print("↑")

    print("------------------------------------------------------------------")
def binary_search_r(arr, key, start, finish):
    if (start>finish):
        print("Number not found")
        return -1
  
    mid = (start + finish)//2

    printa(arr,mid)
    if( key == arr[mid]):
        return mid+1
    elif (key <arr[mid]):
        return binary_search_r(arr, key, start, mid-1)
    else:
        return binary_search_r(arr, key, mid+1, finish)
    
inputa = list(map(int,input("Enter an Array seperatated by spaces \n").split()))

key = int(input("Enter Key: "))
start =0
finish = len(inputa) -1
print(binary_search_r(inputa,key,start,finish))

