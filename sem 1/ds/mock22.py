str1=input("Enter a string: ")
ch=str1.lower()
str2=''.join(filter(str.isalnum,ch))
rev=str2[::-1]
if str1=="":
    print(True)
else:
    if rev==str2:
        print(True)
    else:
        print(False)
