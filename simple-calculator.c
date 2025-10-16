#include <stdio.h>

int main() {
char operator;
double num1, num2, result;

// Prompt user for the operator
printf("Enter an operator (+, -, *, /): ");
scanf(" %c", &operator); // Note the space before %c to consume any leading whitespace

// Prompt user for two operands
printf("Enter two numbers: ");
scanf("%lf %lf", &num1, &num2);

// Use a switch statement to perform the calculation
switch (operator) {
case '+':
result = num1 + num2;
printf("%.2lf + %.2lf = %.2lf\n", num1, num2, result);
break;

case '-':
result = num1 - num2;
printf("%.2lf - %.2lf = %.2lf\n", num1, num2, result);
break;

case '*':
result = num1 * num2;
printf("%.2lf * %.2lf = %.2lf\n", num1, num2, result);
break;

case '/':
// Check for division by zero
if (num2 != 0) {
result = num1 / num2;
printf("%.2lf / %.2lf = %.2lf\n", num1, num2, result);
} else {
printf("Error! Division by zero is not allowed.\n");
}
break;

// Handle invalid operator input
default:
printf("Error! Invalid operator entered.\n");
}

return 0;
}
