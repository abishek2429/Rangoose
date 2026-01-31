def uppercase():
    text=input("Enter the string:")
    result=""
    if text.islower():
        for i in text:
            result=result+chr(ord(i)-32)
        print(result)
    else:
        print("Enter only lowercase word.")
        uppercase()
uppercase()
