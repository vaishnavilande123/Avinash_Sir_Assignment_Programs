
def string_compression(text):

    i = 0

    while i < len(text):

        ch = text[i]
        count = 1

        i += 1

        while i < len(text) and text[i] == ch:
            count += 1
            i += 1

        print(ch, count, sep="", end="")


# Main program
text = "aaaabbbccd"

string_compression(text)
