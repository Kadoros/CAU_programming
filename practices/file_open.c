#include <stdio.h>
int main() {
  FILE* pFile;
  char buf[100];
  int i = 1;
  pFile = fopen("file_open.c", "r");
  if (pFile == NULL) {
    perror("파일열기실패");  // 실패 이유를 출력합니다.
    return 0;                // 프로그램 비정상 종료
  }
  while (1) {
    if (fgets(buf, 100, pFile) != NULL) {
      printf("%2d| %s", i, buf);
      i++;
    } else
      break;
  }
  fclose(pFile);

  return 0;
}