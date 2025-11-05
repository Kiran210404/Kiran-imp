def bubble_sort(arr):
    n = len(arr)
    for i in range(n):
        for j in range(n - 1):
            if arr[j] > arr[j + 1]:
                arr[j], arr[j + 1] = arr[j + 1], arr[j]

def selection_sort(arr):
    n = len(arr)
    for i in range(n):
        min_index = i
        for j in range(i + 1, n):
            if arr[j] < arr[min_index]:
                min_index = j
        arr[i], arr[min_index] = arr[min_index], arr[i]

def get_top_five_salaries(arr):
    # Assumes arr is sorted assending
    print("Top five salaries : ")
    top_five = arr[-1: -6: -1]
    for salary in top_five:
        print(salary)

def main():
    ch = int(input("Choose sorting method: \n 1. Bubble Sort \n 2. Selection Sort \n Enter your choice: "))
    n = int(input("Enter number of employees: "))
    num_employees = []

    print("Enter the salaries of employees: ")
    for i in range(n):
        salary = int(input())
        num_employees.append(salary)

    print("Original salaries list :", num_employees)

    if ch == 1:
        bubble_sort(num_employees)
    elif ch == 2:
        selection_sort(num_employees)
    else:
        print("Invalid Choice !! Try Again.")
        return
    
    get_top_five_salaries(num_employees)

if __name__ == "__main__":
    main()  

