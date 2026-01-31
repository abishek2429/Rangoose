def change(arr):
    pos=[]
    neg=[]
    for i in range(0,len(arr)):
        if(arr[i]<0):
            neg.append(arr[i])
        else:
            pos.append(arr[i])
    pos.extend(neg)
    print(pos)

arr = [1,-1,-3,2,-8,9]
change(arr)
