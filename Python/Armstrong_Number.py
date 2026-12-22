
def is_armstrong(number):

    count = len(str(number))

    temp_number = number
    total = 0

    while temp_number != 0:

        digit = temp_number % 10
        temp_number = temp_number // 10

        total += digit ** count

    return total == number


number = int(input("Enter a number: "))

if is_armstrong(number):
    print("Armstrong Number")
else:
    print("Not an Armstrong Number")
