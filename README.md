# Assignment 1

## First Non-Repeating Character

### Problem Statement

Given a string, find the first character that appears exactly once in the string.

If every character appears more than once, print `-1`.

The comparison is case-sensitive.

### Examples

**Example 1**

Input:

```text
swiss
```

Output:

```text
w
```

**Example 2**

Input:

```text
aabbcc
```

Output:

```text
-1
```

**Example 3**

Input:

```text
programming
```

Output:

```text
p
```

### Approach

The program uses a frequency array to count how many times each character occurs in the string.

First, the program goes through the string and stores the frequency of each character.

Then, the string is checked again from left to right. The first character whose frequency is `1` is printed.

If there is no character that occurs only once, the program prints `-1`.

### How to Run

Open PowerShell in the `Assignment_1` folder.

Compile the program:

```powershell
g++ first_non_repeating.cpp -o first_non_repeating.exe
```

Run the program:

```powershell
.\first_non_repeating.exe
```

Enter the input string and press Enter.

Example:

```text
swiss
```

Output:

```text
w
```

### Test Cases

| Input         | Output |
| ------------- | ------ |
| `swiss`       | `w`    |
| `aabbcc`      | `-1`   |
| `programming` | `p`    |
| `a`           | `a`    |
| `aa`          | `-1`   |
| `aAb`         | `a`    |
| `1122334`     | `4`    |
| `a b a`       | `b`    |
| Empty string  | `-1`   |

### Complexity

**Time Complexity:** O(n)

**Space Complexity:** O(1)

The program uses a fixed-size frequency array of 256 elements.

### Files

```text
Assignment_1/
│
├── first_non_repeating.cpp
├── README.md
└── .gitignore
```

### Language

C++
