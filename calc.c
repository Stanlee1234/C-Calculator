#include <stdbool.h>
#include <stdio.h>

/**
 * Basic Calculator Program in C
 * Supports: Addition (+), Subtraction (-), Multiplication (*), Division (/)
 */

void display_menu() {
  printf("\nC Calculator\n");
  printf("Operations: + , - , * , /\n");
  printf("Type 'q' to quit.\n");
}

int main() {
  char op;
  double first, second;
  bool running = true;

  while (running) {
    display_menu();

    printf("Operator: ");
    if (scanf(" %c", &op) != 1)
      break;

    if (op == 'q' || op == 'Q') {
      printf("Exiting. Thanks for using!\n");
      running = false;
      continue;
    }
    if (op != '+' && op != '-' && op != '*' && op != '/') {
      printf("Error: Invalid operator. Please use +, -, *, or /.\n");
      continue;
    }

    printf("Enter first number: ");
    if (scanf("%lf", &first) != 1) {
      printf("Error: Invalid numeric input.\n");
      while (getchar() != '\n')
        ;
      continue;
    }

    printf("Enter second number: ");
    if (scanf("%lf", &second) != 1) {
      printf("Error: Invalid numeric input.\n");
      while (getchar() != '\n')
        ;
      continue;
    }

    switch (op) {
    case '+':
      printf("Result: %.2lf + %.2lf = %.2lf\n", first, second, first + second);
      break;
    case '-':
      printf("Result: %.2lf - %.2lf = %.2lf\n", first, second, first - second);
      break;
    case '*':
      printf("Result: %.2lf * %.2lf = %.4lf\n", first, second, first * second);
      break;
    case '/':
      if (second != 0.0) {
        printf("Result: %.2lf / %.2lf = %.4lf\n", first, second,
               first / second);
      } else {
        printf("Error: Division by zero is not allowed.\n");
      }
      break;
    default:
      // Should be unreachable due to validation above
      printf("Unexpected error occurred.\n");
      break;
    }
  }

  return 0;
}
