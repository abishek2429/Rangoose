a=[]
listed_array=[]
n=int(input("Enter the no of elements in the array: "))
print("Enter {n} elements one by one:")
for i in range(0,n):
    num=int(input())
    a.append(num)
print(a)
for i in range(0,n):
    if(a[i]==0 or a[i]==1):
        listed_array.append(a[i])
    else:
        for j in range(1,a[i]//2):
            if(a[i]/j==0):
                listed_array.append(a[i])
                break
print(listed_array)
