#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int cmp_str(const void* a, const void* b) {
  char* str1 = *(char**)a;
  char* str2 = *(char**)b;
  return strcmp(str1, str2);
}

int main(int argc, char const* argv[]) {
  char* word[6] = {"hello", "world", "nice", "to", "meet", "you"};

  qsort(word, 6, sizeof(word[0]), cmp_str);

  for (size_t i = 0; i < 6; i++) {
    printf("%s ", word[i]);
  }

  return 0;
}
