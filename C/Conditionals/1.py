name = str(input("Enter you name: "))

for ind, i in enumerate(name):
    if ind != len(name) - 1:
        print(i, end="-")
    else:
        print(i)

