#include <stdio.h>
int main() {
  FILE* pFile;
  char c;
  pFile = fopen("alphabet.txt", "r");
  if (pFile != NULL) {
    do {
      c = fgetc(pFile);
      fputc(c, stdout);
    } while (c != EOF);
    fclose(pFile);
  }
  return 0;
}