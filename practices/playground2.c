#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
  char str[100];
  char* token;
  int total = 0;
  printf("Input a sentence :");
  gets(str);
  token = strtok(str, "+");

  while (token != NULL) {
    printf("%s\n", token);
    total += atoi(token);
    token = strtok(NULL, "+");
  }

  printf("total : %d", total);
  return 0;
}