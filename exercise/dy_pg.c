#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int cmp(const void* a, const void* b) { return strcmp(*(char**)a, *(char**)b); }

int main(int argc, char const* argv[]) {
  char* str_ary[5];  // 포인터 배열 (행의 역할)

  // 1. 입력 및 동적 할당
  for (size_t i = 0; i < 5; i++) {
    char temp[101];  // 임시 버퍼
    printf("enter %zu: ", (i + 1));

    // 안전하게 최대 100글자까지만 입력받음
    scanf("%100s", temp);

    size_t len = strlen(temp);

    // 문자열 길이 + 1(널 문자) 만큼만 딱 맞게 메모리 할당 (Jagged Array의 장점)
    str_ary[i] = malloc(len + 1);

    if (str_ary[i] == NULL) {
      exit(1);
    }

    // [중요 수정] temp(원본)를 str_ary[i](목적지)로 복사
    strcpy(str_ary[i], temp);
  }

  qsort(str_ary, 5, sizeof(char*), cmp);

  printf("\n--- Result ---\n");

  // 2. 출력
  for (size_t i = 0; i < 5; i++) {
    printf("%s\n", str_ary[i]);
  }

  // 3. 메모리 해제 (필수!)
  for (size_t i = 0; i < 5; i++) {
    free(str_ary[i]);
  }

  return 0;
}