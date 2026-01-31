num=int(input("number of elements: "))
arr=[]
print("Enter the elements one by one: ")
for i in range(0,num):
    ele=int(input())
    arr.append(ele)
print("the given array ",arr)
split=int(input("enter the element index to split from:  "))
first_half = arr[:len(arr)-(num-split)]
second_half = arr[len(arr)-(num-split):]
second_half.extend(first_half)
print(second_half)
