# 🧮 Simple Calculator in C++

> Arithmetic operators use karke banaya hai ek simple calculator —

---

## 📁 Files

| File | Description |
|------|-------------|
| `calculator.cpp` | Main C++ source code |
| `README.md` | Project documentation |

---

## ▶️ How to Compile & Run

### Step 1 — Compile karo
```bash
g++ simple-calculator.cpp -o calculator
```

### Step 2 — Run karo
```bash
./calculator         # Linux / Mac
calculator.exe       # Windows
```

---

## 💻 Sample Output

```
=============================
   Simple Calculator (C++)
=============================
Operators: + | - | * | / | %
-----------------------------
Enter first number  : 10
Enter operator (+,-,*,/,%): +
Enter second number : 5
-----------------------------
Result: 10 + 5 = 15
=============================
```

---

## ➕➖✖️➗ Arithmetic Operators — Full Explanation

### 1. ➕ Addition ( + )

Do numbers ko **jod'ta** hai.

**Example:**
```
10 + 5 = 15
```

**Code:**
```cpp
case '+':
    result = num1 + num2;
    cout << "Result: " << num1 << " + " << num2 << " = " << result << endl;
    break;
```

---

### 2. ➖ Subtraction ( - )

Ek number mein se **ghata'ta** hai doosra number.

**Example:**
```
10 - 3 = 7
```

**Code:**
```cpp
case '-':
    result = num1 - num2;
    cout << "Result: " << num1 << " - " << num2 << " = " << result << endl;
    break;
```

---

### 3. ✖️ Multiplication ( * )

Do numbers ko **gunna** karta hai.

**Example:**
```
4 * 6 = 24
```

**Code:**
```cpp
case '*':
    result = num1 * num2;
    cout << "Result: " << num1 << " * " << num2 << " = " << result << endl;
    break;
```

---

### 4. ➗ Division ( / )

Ek number ko doosre number se **taqseem** karta hai.

**Example:**
```
20 / 4 = 5
```

**⚠️ Division by Zero Check:**
Agar `num2 == 0` ho toh error deta hai — program crash nahi hota.

```cpp
case '/':
    if (num2 == 0) {
        cout << "Error! Division by zero is not allowed.\n";
    } else {
        result = num1 / num2;
        cout << "Result: " << num1 << " / " << num2 << " = " << result << endl;
    }
    break;
```

---

### 5. 🔢 Modulus ( % )

Division ke baad jo **remainder (baaqi)** bachta hai — woh deta hai.

**Example:**
```
10 % 3 = 1    (kyunki 10 = 3x3 + 1)
```

> Modulus sirf **integers** par kaam karta hai, isliye `(int)` cast use kiya gaya hai.

```cpp
case '%':
    if ((int)num2 == 0) {
        cout << "Error! Modulus by zero is not allowed.\n";
    } else {
        result = (int)num1 % (int)num2;
        cout << "Result: " << (int)num1 << " % " << (int)num2 << " = " << result << endl;
    }
    break;
```

---

## 🔍 Pura Code Samjhaao — Line by Line

```cpp
#include <iostream>
using namespace std;
```
- `#include <iostream>` — input/output ke liye (cin, cout)
- `using namespace std;` — `std::` likhne se bachne ke liye

---

```cpp
double num1, num2, result;
char op;
```
- `double` — decimal numbers support karta hai (jaise 3.5, 10.2)
- `char op` — operator store karta hai (+, -, *, /, %)

---

```cpp
cin >> num1;
cin >> op;
cin >> num2;
```
- User se number aur operator input leta hai

---

```cpp
switch (op) {
    case '+': ...
    case '-': ...
    ...
    default:
        cout << "Error! Invalid operator.\n";
}
```
- `switch` statement — operator check karta hai
- Har `case` mein ek operation hota hai
- `default` — agar koi galat operator diya toh error show hoga
- `break` — ek case ke baad bahar nikal'ta hai

---

## ✅ Features

- Panche arithmetic operators support karta hai
- Division by zero error handle karta hai
- Modulus by zero bhi handle karta hai
- Invalid operator ke liye default error message
- Decimal numbers support (double type)
- Clean aur readable output

---

## Error Cases

| Input | Error Message |
|-------|--------------|
| Koi bhi number / 0 | `Error! Division by zero is not allowed.` |
| Koi bhi number % 0 | `Error! Modulus by zero is not allowed.` |
| Wrong operator (jaise `^`) | `Error! Invalid operator entered.` |

---

## 📚 Concepts Used

- `#include <iostream>` — Standard I/O
- `cin` / `cout` — Input aur Output
- `double` — Decimal numbers
- `char` — Single character store karna
- `switch-case` — Multiple conditions handle karna
- `if-else` — Division/Modulus zero check
- `(int)` casting — Modulus ke liye type conversion

---

## 👨‍💻 Author
> devByAnas