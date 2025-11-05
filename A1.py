borrowed_books = []
n = int(input("Enter the number of members: "))

for i in range(n):
    books = int(input(f"Enter the number of books borrowed by member{i + 1}: "))
    borrowed_books.append(books)

def average():
    total_sum = 0
    for i in borrowed_books:
        total_sum += i
        average = total_sum / n
    print("Average number of books borrowed by all library members is: ", average)

def minimum():
    min = borrowed_books[0]
    for i in borrowed_books:
        if i < min:
            min = i
    print("Minimum number of books taken by member is: ", min)

def maximum():
    max = borrowed_books[0]
    for i in borrowed_books:
        if i > max:
            max = i
    print("Maximum number of books taken by member is: ", max)

def null():
    null_count = 0
    for i in borrowed_books:
        if(i == 0):
            null_count = null_count + 1
    print("Members who did not borrow any books: ", null_count)

def frequency():
    '''the frequency of highest number of borrowed books'''
    freq = 0
    for i in range(n):
        count = 0
        if(borrowed_books[i] != 0):
            for j in range(n):
                if(borrowed_books[i] == borrowed_books[j]):
                    count += 1
                    if(freq < count):
                        freq = count
                        elem = borrowed_books[i]
    print("Highest frequency is %d with borrow count %d"%(freq, elem))

def main():
    while True:
        print("==================================")
        print("1. Average")
        print("2. Maximum & Minimum")
        print("3. Count of no borrowers")
        print("4. Frequency")
        print("5. Exit")    
        choice = int(input("Enter your choice: "))
        if(choice == 1):
            average()
        elif(choice == 2):
            minimum()
            maximum()
        elif(choice == 3):
            null()
        elif(choice == 4):
            frequency()
        elif(choice == 5):
            print("End of the program")
            quit()
main()


