
def find_gcd_lcm(num1, num2):

    gcd = 0
    lcm = 0

    if num1 == 0 and num2 == 0:
        print("GCD and LCM are undefined")
        return

    if num1 == 0 or num2 == 0:
        gcd = num2 if num1 == 0 else num1
        print("GCD =", gcd, "LCM = 0")
        return

    dividend = num1 if num1 > num2 else num2
    divisor = num1 if num1 < num2 else num2

    remainder = -1

    while remainder != 0:

        remainder = dividend % divisor

        if remainder == 0:
            gcd = divisor

        dividend = divisor
        divisor = remainder

    lcm = (num1 * num2) // gcd

    print("GCD =", gcd, "LCM =", lcm)


num1, num2 = map(int, input("Enter two numbers: ").split())

find_gcd_lcm(num1, num2)
