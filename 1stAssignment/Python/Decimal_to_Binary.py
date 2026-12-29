
def decimal_to_binary(num):

    binary = bin(num)[2:]

    return binary


num = int(input("Enter a number: "))

result = decimal_to_binary(num)

print("Binary:", result)
