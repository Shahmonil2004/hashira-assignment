# Hashira Assignment

## Problem
Given points with x,y coordinates where y values are in different number bases. Need to find a secret number using these points.

## My Approach
1. Convert all y values from their given bases to decimal
2. Use mathematical formula to calculate the secret from the points
3. The secret is the result when x=0

## Files
- `main.c` - main program that handles everything
- `convert.c` - functions to convert numbers from different bases
- `solve.c` - calculation logic to find the secret
- `output.txt` - program results

## How to Run
```bash
gcc main.c convert.c solve.c -o program -lm
./program
```

## Results
- Test Case 1: **3**
- Test Case 2: **-598257100918464406**

<img width="1507" height="736" alt="image" src="https://github.com/user-attachments/assets/cc070833-b70a-4e91-a6f8-cebe6d3ed7b3" />


## What I Learned
- Base conversion for different number systems
- Mathematical interpolation techniques
- Modular programming in C
