# Fix the logical error

class Counter:
    count = 0
    
    def increment(self):
        count = count + 1
    
    def get_count(self):
        return count

c1 = Counter()
c1.increment()
c1.increment()
print(c1.get_count())
