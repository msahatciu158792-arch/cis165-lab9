# AI Reflection

**Tools:** I used ChatGPT to help me understand the Lab 9 requirements, review the plan, prepare a C++ example, and explain how the loop works. A C++17 compiler was also used in the preparation environment to compile and test the program. I should repeat the compile and tests in my own Mac Terminal before submitting.

One important decision was using a Boolean variable called `has_data` instead of setting the smallest and largest values to zero at the beginning. The first real number initializes both values. This works for positive numbers, negative numbers, zero, and a series with only one value. I also used a named constant for -99 and checked it in the loop condition so it stops the loop without being included in the calculations.

**A specific check:** The program compiled with C++17 using `-Wall -Wextra`. The test input `-8, -3, -12, -99` produced a smallest value of -12 and a largest value of -3. Entering only -99 printed the no-data message. The other required tests also matched their expected results. These checks showed that the sentinel, negative values, zero, and empty-series cases were handled correctly.

**Learning:** This example helped me understand how a sentinel-controlled loop and comparisons can keep track of the smallest and largest values. I still need to practice tracing Boolean conditions and loop execution without looking at the example. I need to watch more of your videos I feel like I learn more that way.

