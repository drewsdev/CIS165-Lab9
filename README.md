### **CIS-165-W198.2026FA**

Plan your solution, write the program, test the results, and explain the code you submit. AI help is optional. The same 100-point rubric applies whether or not you use AI.

## **Pre-Planning**

min\_max.cpp

Start

declare variables (values, smallest, largest)

get input from user for values

read value

if value is a valid number and is not -99

  loop to place value in smallest and/or largest variable

if value = -99 stop running while loop

output smallest and largest variables

if no values are inputted besides -99

  output error message

End

## **Run the Program**

Compile and run each program separately

Use g++

```
g++ -std=c++17 -Wall -Wextra min_max.cpp -o min_max
```

## **Testing**

| **Program** | **Values Used** | **Expected Result Before Running** | **Actual Output** | **Match or Fix** |
| --- | --- | --- | --- | --- |
| min\_max.cpp | 8, 3, 12, -99 | Smallest 3, Largest 8 | Smallest 3, Largest 8 | Match |
| min\_max.cpp | \-8, -3, -12, -99 | Smallest -12, Largest -3 | Smallest -12, Largest -3 | Match |
| min\_max.cpp | 5, -99 | Smallest 5, Largest 5 | Smallest 5, Largest 5 | Match |
| min\_max.cpp | 0, 0, -99 | Smallest 0, Largest 0 | Smallest 0, Largest 0 | Match |
| min\_max.cpp | \-99 | No data values | No data values | Match |

### **Personal Testing**

| **Program** | **Values Used** | **Expected Result Before Running** | **Actual Output** | **Match or Fix** |
| --- | --- | --- | --- | --- |
| min\_max.cpp | \-100, -101, -102, -99 | Smallest -102, Largest -100 | Smallest -102, Largest -100 | Match |

## **Explanation**

Trace one series through the loop, showing when the extrema are initialized and updated.

| Read | Loop body runs? | What happens | smallest | largest | hasData |
| --- | --- | --- | --- | --- | --- |
| 8 | Yes | !hasdata is true, so both are **initialized** to 8 | 8 | 8 | true |
| 3 | Yes | 3 \< 8, so smallest is **updated**. -7 > 4 is false. | 3 | 8 | true |
| 12 | Yes | 12 \< 3 is false. 12 > 8, so largest is **updated**. | 3 | 12 | true |
| \-99 | No | The loop condition fails and the loop exits. | 3 | 12 | true |

How does your code keep -99 out of the calculations?

*   The while loop condition, cin >> value && value != -99, keeps -99 outside of the numbers that can be value. When the value is -99, the condition is false so the loop ends.

Why is initializing both extrema to zero incorrect for some series?

*   Zero initalization is wrong becuase it would act as if the user had entered 0. Example, user enters 5, -99, the program should output smallest 5 and largest 5, but if zero was initializing in either of the variables, the output would be smallest 0 and largest 5, which is not want we want.

How do you distinguish an empty series from a series containing zero?

*   The hasData flag is able to tell the user the difference between the two series. Entering -99 alone would output the "No data values were entered." whereas 0 and -99 would print smallest 0 and largest 0.