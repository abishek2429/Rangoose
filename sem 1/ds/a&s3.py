num=int(input("number of elements: "))
arr=[]
peek_ele=[]
print("Enter the elements one by one: ")
for i in range(0,num):
    ele=int(input())
    arr.append(ele)
print("given array: ",arr)
if arr[0]>arr[1]:
    peek_ele.append(arr[0])
if arr[num-1]>arr[num-2]:
    peek_ele.append(arr[num-1])
for i in range(1,num-1):
    if (arr[i-1]<arr[i]) and (arr[i+1]<arr[i]):
        peek_ele.append(arr[i])
print("peek values: ",peek_ele)
