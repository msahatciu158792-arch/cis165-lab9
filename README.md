# cis165-lab9
# Lab 9: Loops, Largest and Smallest Values

**Course Section:** CIS-165-W198

## Initial Plan

The program will ask the user to enter integers until they enter -99. I will use a loop to read each number and process it. I will use variables to store the current number, the smallest number, and the largest number. I will also use a Boolean variable to check whether any actual numbers were entered. I do not need an array because each value can be checked as soon as it is entered.

The first number entered, as long as it is not -99, will initialize both the smallest and largest values. For the following numbers, I will use comparisons to update the smallest or largest value when necessary.

After the loop ends, the program will check whether any numbers were entered. If no numbers were entered, it will display a message. Otherwise, it will display the smallest and largest values.

## Compile and Run

The source file is `min_max.cpp`. Open Terminal in the folder containing the file and compile it with:

```bash
g++ -std=c++17 -Wall -Wextra min_max.cpp -o min_max
```

Run the program with:

```bash
./min_max
```

Enter one integer at a time. Enter `-99` when finished. The program will then display the smallest and largest values, or a no-data message if `-99` was the first value.

**Test environment:** The final source file was compiled with `g++ -std=c++17 -Wall -Wextra` in the working environment used to prepare these files. The test inputs below were supplied to the compiled program through standard input. Recompile and rerun the file in your Mac Terminal before submitting if your instructor expects a local run.

## Test Records

The program prints an input prompt before each number. The actual-output column below shows the final result lines or message from each run.

| Test input | Expected result | Actual output | Match? |
|---|---|---|---|
| `8, 3, 12, -99` | Smallest 3; largest 12. | Smallest value: 3; Largest value: 12. | Yes |
| `-8, -3, -12, -99` | Smallest -12; largest -3. The sentinel is excluded. | Smallest value: -12; Largest value: -3. | Yes |
| `5, -99` | Smallest 5; largest 5. | Smallest value: 5; Largest value: 5. | Yes |
| `0, 0, -99` | Smallest 0; largest 0. | Smallest value: 0; Largest value: 0. | Yes |
| `-99` | Clear no-data message. | No data values were entered. | Yes |
| `-4, 17, 0, -22, 17, -99` | Smallest -22; largest 17. | Smallest value: -22; Largest value: 17. | Yes |

**Additional test purpose:** This series includes negative numbers, a positive number, zero, and a repeated largest value. It checks that the program updates both extrema correctly and handles repeated values without changing the result incorrectly.

**Compilation and final-run check:** The final `min_max.cpp` file compiled with the command above using C++17 and the `-Wall -Wextra` warning options. All six test runs were completed with the final source file, and the displayed results matched the expected results.

**Temporary test changes restored:** No temporary source-code changes were made. Each test used different runtime input; the submitted source file remained unchanged.

## Code Explanation

### 1. Trace one series through the loop

For the input `8, 3, 12, -99`, the first value, 8, is actual data, so the program sets both `smallest` and `largest` to 8 and changes `has_data` to `true`. The next value is 3, which is less than the current smallest value, so `smallest` becomes 3. The next value is 12, which is greater than the current largest value, so `largest` becomes 12. When the program reads -99, the loop stops and the sentinel is not processed as data.

### 2. How does the code keep -99 out of the calculations?

The loop condition checks that the input value is not `SENTINEL` before the loop body processes it. When the value is -99, the condition is false, so the program exits the loop without comparing -99 to the smallest or largest values.

### 3. Why is initializing both extrema to zero incorrect for some series?

Zero might not be part of the entered numbers. For an all-positive series, starting the smallest value at zero would give the wrong minimum. For an all-negative series, starting the largest value at zero would give the wrong maximum. Initializing both values from the first actual number avoids this problem.

### 4. How do you distinguish an empty series from a series containing zero?

The Boolean variable `has_data` starts as `false` and changes to `true` when the first number other than -99 is processed. If the first input is -99, it stays `false`, so the program prints the no-data message. If the user enters zero, zero is processed as real data and `has_data` becomes `true`.
