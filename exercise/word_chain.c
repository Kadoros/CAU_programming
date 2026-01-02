#include <stdio.h>
#include <string.h>

int main(int argc, char const* argv[]) {
  char input[10] = "";
  char word1[10] = "apple";
  int i = 0;
  while (1) {
    printf("%d) %s \n", i, word1);
    printf("끝만잇기 단어는?\n");
    scanf("%s", input);
    printf("\n\n");

    if (strlen(input) != 5) {
      printf("길이가 안맞음\n");
    } else if (word1[4] != input[0]) {
      printf("단얻가 연결이 안됨\n");
    } else {
      printf("올바른 단어\n");
      strcpy(word1, input);
    }
  }

  return 0;
}
