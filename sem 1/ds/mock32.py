def encrypt_message(text):
    result = ""
    for ch in text:
        if 'a' <= ch <= 'z':   
            result += chr((ord(ch) - ord('a') - 2) % 26 + ord('a'))
        elif 'A' <= ch <= 'Z': 
            result += chr((ord(ch) - ord('A') - 3) % 26 + ord('A'))
        else:  
            result += ch
    return result


print(encrypt_message("MeeTingTomorrow"))
print(encrypt_message("Hello YoU TheRe?"))
print(encrypt_message("Meet At The PARK"))
