#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const* argv[]) {
  if (argc != 4) {
    printf("usage: ./calc num1 operator num2\n");
    return 1;
  }

  float firstNum = atof(argv[1]);
  char operator = argv[2][0];
  float secondNum = atof(argv[3]);
  float result;

  switch (operator) {
    case '+':
      result = firstNum + secondNum;
      break;
    case '-':
      result = firstNum - secondNum;
      break;
    case '*':
      result = firstNum * secondNum;
      break;
    case '/':
      if (secondNum == 0) {
        printf("Error: division by zero\n");
        return 1;
      }
      result = firstNum / secondNum;
      break;
    default:
      printf("Error: invalid operator\n");
      return 1;
  }

  printf("%f\n", result);
  return 0;
}
