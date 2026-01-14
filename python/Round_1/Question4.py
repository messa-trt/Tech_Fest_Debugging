# Fix the logical error that is causing the stackoverflow.
# Only modify the countdown() function
# Hint: it is recursion error.

def countdown(n):
    print(n)
    countdown(n - 1)

countdown(5)
