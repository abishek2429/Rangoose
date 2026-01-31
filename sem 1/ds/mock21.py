arr=[]
n=int(input("Enter the no of elements:"))
key=int(input("Enter the key value:"))
print("Enter the elements one by one.")
for i in range(0,n):
    a=int(input())
    arr.append(a)
if(key==0 or key==n):
    print(arr)
else:
    for i in range(0,key):
        b=arr[i]
        arr.append(b)
    for i in range(0,key):
        arr.pop(0)
    print(arr)
