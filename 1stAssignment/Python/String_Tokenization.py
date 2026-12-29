
def string_tokenization(text, delimiter):
    stringTokens = []
    token = ""

    i = 0

    while i < len(text):
        if text[i] != delimiter:
            token += text[i]
        else:
            stringTokens.append(token)
            token = ""

        i += 1

    # append the last token
    stringTokens.append(token)

    for item in stringTokens:
        print(item)


text = input("Enter a string: ")
delimiter = input("Enter a delimiter: ")

string_tokenization(text, delimiter)
