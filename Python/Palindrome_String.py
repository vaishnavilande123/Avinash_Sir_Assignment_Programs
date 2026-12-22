
def is_palindrome(text):

    start = 0
    end = len(text) - 1

    while start < end:

        if text[start] != text[end]:
            return False

        start += 1
        end -= 1

    return True


text = input("Enter a string: ")

if is_palindrome(text):
    print("Palindrome String")
else:
    print("Not a Palindrome String")
