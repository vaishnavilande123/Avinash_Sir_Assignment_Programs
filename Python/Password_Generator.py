import string
import secrets

print("===============Secured Password Generator===============")

min_length = int(input("Enter mininum length for password: "))
max_length = int(input("Enter maximum length for password: "))

if min_length > max_length:
  print("Minimum length cannot be greater than maximum length!")
  exit()

upperCaseChoice = input("Do you want to include upper case letters? (yes/no): ").lower()
lowerCaseChoice = input("Do you want to include lower case letters? (yes/no): ").lower()
numbersChoice = input("Do you want to include numbers? (yes/no): ").lower()
specialCharactersChoice = input("Do you want to include special characters? (yes/no): ").lower()
startWithChoice = input("Do you want to start with letter or a number? (letter/number): ").lower()
avoidDuplicateCharactesChoice = input("Do you want to avoid repeating characters in the password? (yes/no): ").lower()

characters = ''
if(upperCaseChoice == 'yes'):
  characters += string.ascii_uppercase
if(lowerCaseChoice == 'yes'):
  characters += string.ascii_lowercase
if(numbersChoice == 'yes'):
  characters += string.digits
if(specialCharactersChoice == 'yes'):
  characters += string.punctuation

password_length = min_length + secrets.randbelow(max_length - min_length + 1)

password = ''

startingCharacters = ''
if(startWithChoice == 'number'):
  startingCharacters += string.digits

if(startWithChoice == 'letter'):

  if(upperCaseChoice == 'yes'):
    startingCharacters += string.ascii_uppercase
  if(lowerCaseChoice == 'yes'):
    startingCharacters += string.ascii_lowercase

    
password += secrets.choice(startingCharacters)  

while len(password) < password_length:
  char = secrets.choice(characters)

  if(avoidDuplicateCharactesChoice == 'yes'):
    if char in password:
      continue

  password += char  

print("Your Password: ", password)

