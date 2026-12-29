
def decimal_to_hexa(num):

    hexa = hex(num)[2:]

    return hexa.upper()


num = int(input("Enter a number: "))

result = decimal_to_hexa(num)
print("Hexadecimal:", result)
