og_string = input("Enter a string: ")
n_string = og_string.replace("b", "")
nn_string = n_string.replace("ac","")
if(nn_string == "" ):
    print("The given string is empty after the process.")
else:
    print(nn_string)
