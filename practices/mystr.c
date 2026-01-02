#include <stdio.h>
#include <string.h>
int mystrlen(const char* str) {
  int count = 0;
  char temp;
  while (1) {
    temp = str[count];
    if (temp == 0) {
      return count;
    } else {
      count++;
    }
  }
}
char* mystrcat(char* str1, const char* str2) {
  int str1_len = mystrlen(str1);
  int str2_len = mystrlen(str2);

  for (int i = 0; i < str2_len; i++) {
    str1[str1_len + i] = str2[i];
  }
  str1[str1_len + str2_len] = 0;
  return str1;
}
int mystrcmp(const char* str1, const char* str2) {
  int i = 0;
  while (!((str1[i] == 0) || (str2[i] == 0))) {
    if (str1[i] - str2[i]) {
      return (int)(str1[i] - str2[i]);
    }
    i++;
  }
  return str1[i] - str2[i];
}

int main(int argc, char const* argv[]) {
  char str1[20] = "hello", str2[] = " world", str3[20] = "hello ",
       str4[20] = "Hello", str5[20] = "hello";

  printf("%d\n", mystrlen(str1));        // 5
  printf("%d\n", mystrcmp(str1, str4));  // +
  printf("%d\n", mystrcmp(str1, str5));  // 0
  printf("%s\n", mystrcat(str1, str2));  // hello word

  printf("done \n");
}
