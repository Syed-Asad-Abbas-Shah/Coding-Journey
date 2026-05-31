print("=== Day 3: Age Calculator ===")

birth_year_input = input("Enter your birth year: ")
birth_year = int(birth_year_input)

current_year = 2026
age = current_year - birth_year

print("\n-------------------------------------------")
print(f"Calculated Successfully!")
print(f"Your age in the year {current_year} is: {age} years old.")
print("-------------------------------------------")