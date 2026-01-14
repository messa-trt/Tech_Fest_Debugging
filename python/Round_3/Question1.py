# Here the code should print the number of words in a sentence.
# But it is throw a exception, fix the logical error.

def count_words(text):
    word_count = {}
    words = text.split()
    
    for word in words:
        word = word.lower()
        word_count[word] = word_count[word] + 1
    
    return word_count

sentence = input("Enter a sentence: ")
result = count_words(sentence)
print(result)
