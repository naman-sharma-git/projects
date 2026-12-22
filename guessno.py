import random

secret_number = random.randint(1, 100)
attempts = 0

print("Welcome to the Number Guessing Game!")
print("I am thinking of a number between 1 and 100.")

while True:
    guess = input("Enter your guess: ")

    if not guess.isdecimal():
        print("Please type a whole number.")
        continue

    guess = int(guess)
    attempts = attempts + 1

    if guess < secret_number:
        print("Too low! Try again.")
    elif guess > secret_number:
        print("Too high! Try again.")
    else:
        print(f"Correct! You got it in {attempts} attempts.")
        break