#include <stdio.h>
int main() {
  FILE* pFile;
  int c;
  pFile = fopen("file_error.c", "r");
  if (pFile == NULL)
    perror("파일열기실패");
  else {
    do {
      c = fgetc(pFile);  // 파일에서한문자가져와
      if (c != EOF)      // 제대로가져왔으면
        putc(c, stdin);  // 화면에출력
    } while (c != EOF);  // 파일의끝까지반복
    fclose(pFile);
  }  // end of if
  return 0;
}  // end of main