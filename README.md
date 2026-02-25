📘 Top 10 Beginner Level Array Programs in C

This repository contains 10 beginner-friendly array programs in C designed to build strong fundamentals.
Each program includes simple logic and clear implementation for learning purposes.

🚀 Topics Covered

1. Print Array Elements

2. Sum of Array Elements

3. Find Largest Element

4. Find Smallest Element

5. Calculate Average

6. Count Even and Odd Numbers

7. Reverse an Array

8. Copy One Array to Another

9. Print Elements at Even Index

10. Linear Search

📂 Program Details with Logic Explanation
1️⃣ Print Array Elements
🔹 Logic:

Declare an array of size 5.

Use a loop to take input.

Use another loop to print elements.

👉 We use indexing (arr[i]) to access each element.

2️⃣ Sum of Array Elements
🔹 Logic:

Initialize a variable sum = 0.

Loop through array elements.

Add each element to sum.

Print final sum.

👉 Formula:
sum = sum + arr[i]

3️⃣ Find Largest Element
🔹 Logic:

Assume first element as max.

Compare it with all other elements.

If a bigger number is found, update max.

👉 Condition used:
if(arr[i] > max)

4️⃣ Find Smallest Element
🔹 Logic:

Assume first element as min.

Compare with remaining elements.

Update if smaller value found.

👉 Condition used:
if(arr[i] < min)

5️⃣ Calculate Average of Elements
🔹 Logic:

First calculate sum of all elements.

Divide sum by total number of elements.

Use float for accurate decimal result.

👉 Formula:
average = sum / n

6️⃣ Count Even and Odd Numbers
🔹 Logic:

Initialize even = 0, odd = 0.

Traverse array.

If element % 2 == 0 → even++

Else → odd++

👉 % operator checks remainder.

7️⃣ Reverse an Array
🔹 Logic:

Print elements from last index to first.

Start loop from n-1 to 0.

👉 Reverse order traversal.

8️⃣ Copy One Array to Another
🔹 Logic:

Declare two arrays.

Copy element using loop:

b[i] = a[i];

👉 Both arrays will have same elements after copying.

9️⃣ Print Elements at Even Index
🔹 Logic:

Use loop increment of 2:

for(i = 0; i < n; i += 2)

👉 This prints elements at index 0, 2, 4...

🔟 Linear Search
🔹 Logic:

Take element to search (key).

Compare key with each element.

If found → stop loop using break.

Use flag variable (found) to check result.

👉 Time Complexity: O(n)
👉 Works for both sorted and unsorted arrays.

🎯 Learning Outcome

After completing these programs, you will understand:

Array declaration and initialization

Looping through arrays

Conditional checking

Searching techniques

Basic problem-solving using arrays

👨‍💻 Author - Govind
Beginner to Pro C Programming Practice 🚀
