# Here if the user has a age above zero it should print "Age exists"
# But it is not, fix the error.

user = {"name": "Alice", "age": 10}
if user.get("age"):
    print("Age exists")
else:
    print("Age missing")
