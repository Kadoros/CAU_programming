#include <stdio.h>

// 1. strlen: 문자열의 길이를 반환 (널 문자 제외)
size_t my_strlen(const char* str) {
  const char* s = str;
  // s 포인터가 널 문자를 만날 때까지 계속 이동
  while (*s) {
    s++;
  }
  // 이동이 끝난 s의 주소에서 시작 주소 str을 빼면 길이가 나옴
  return (s - str);
}

// 2. strcpy: 문자열을 복사
char* my_strcpy(char* dest, const char* src) {
  char* original_dest = dest;
  // src의 문자를 dest로 복사. 널 문자를 만날 때까지 반복
  while ((*dest++ = *src++));  // 널 문자까지 복사된 후 반복이 끝남
  return original_dest;
}

// 3. strcat: 문자열 뒤에 다른 문자열을 이어붙임
char* my_strcat(char* dest, const char* src) {
  char* original_dest = dest;
  // dest 포인터를 dest 문자열의 끝(널 문자 위치)으로 이동
  while (*dest) {
    dest++;
  }
  // dest의 널 문자 위치부터 src 문자열을 복사해 넣음
  while ((*dest++ = *src++));
  return original_dest;
}

// 4. strcmp: 두 문자열을 비교
int my_strcmp(const char* s1, const char* s2) {
  // 두 문자열의 문자가 같고, 널 문자가 아닐 동안 계속 진행
  while (*s1 && (*s1 == *s2)) {
    s1++;
    s2++;
  }
  // 반복이 끝난 시점의 두 문자를 빼서 결과를 반환
  // 같다면 0, s1이 크면 양수, s2가 크면 음수를 반환
  return *(const unsigned char*)s1 - *(const unsigned char*)s2;
}

// --- 메인 함수 (테스트용) ---
int main() {
  // --- my_strlen 테스트 ---
  const char* str1 = "Hello World";
  printf("my_strlen(\"%s\") = %zu\n", str1, my_strlen(str1));
  printf("----------------------------------------\n");

  // --- my_strcpy 테스트 ---
  char dest1[20];
  const char* src1 = "Copy this";
  my_strcpy(dest1, src1);
  printf("my_strcpy 결과: %s\n", dest1);
  printf("----------------------------------------\n");

  // --- my_strcat 테스트 ---
  char dest2[20] = "First";
  const char* src2 = "Second";
  my_strcat(dest2, src2);
  printf("my_strcat 결과: %s\n", dest2);
  printf("----------------------------------------\n");

  // --- my_strcmp 테스트 ---
  const char* cmp1 = "apple";
  const char* cmp2 = "apple";
  const char* cmp3 = "apply";
  printf("my_strcmp(\"%s\", \"%s\") = %d\n", cmp1, cmp2,
         my_strcmp(cmp1, cmp2));  // 같음 -> 0
  printf("my_strcmp(\"%s\", \"%s\") = %d\n", cmp1, cmp3,
         my_strcmp(cmp1, cmp3));  // 'e' < 'y' -> 음수
  printf("my_strcmp(\"%s\", \"%s\") = %d\n", cmp3, cmp1,
         my_strcmp(cmp3, cmp1));  // 'y' > 'e' -> 양수

  return 0;
}