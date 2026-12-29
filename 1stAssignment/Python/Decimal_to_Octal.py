
def decimal_to_octal(num):

    octal = oct(num)[2:]

    return octal


num = int(input("Enter a number: "))

result = decimal_to_octal(num)

print("Octal:", result)
