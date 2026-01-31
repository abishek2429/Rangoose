def extra_spaces(text):
    result = ""
    i = 0
    while i < len(text):
        if text[i] == " ":
            result += " "
            
            while i < len(text) and text[i] == " ":
                i += 1
        else:
            result += text[i]
            i += 1
    return result.strip()

s = input("Enter the string with some extra spaces")
print("Original:", s)
print("Processed:", extra_spaces(s))
