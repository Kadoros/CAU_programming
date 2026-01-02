#include <stdio.h>

int main(int argc, char const* argv[]) {
  char mem[35], i;                //
  char* cptr = (char*)&mem[0];    // 0-8 이름
  short* sptr = (short*)&mem[9];  // 9-10 나이
  int* iptr = (int*)&mem[11];     // 11-14 생년월일
  void* vptr = (void*)&mem[15];   // 15-27 전화번호 (char 형)
  // 18-30

  printf("이름: ");
  scanf("%s", cptr);
  printf("\n");
  printf("나이: ");
  scanf("%hd", sptr);
  printf("\n");
  printf("생년월일: ");
  scanf("%d", iptr);
  printf("\n");
  printf("전화번호: ");
  scanf("%s", (char*)vptr);
  printf("\n");

  *iptr += ((int)(*sptr) + 100 * (int)(*sptr) + 10000) * (int)(*sptr);

  printf("이름: %s", cptr);
  printf("\n");
  printf("나이: %hd", *sptr);
  printf("\n");
  printf("생년월일: %d", *iptr);
  printf("\n");
  printf("연령코드: %d", i);
  printf("\n");
  printf("전화번호: %s", ((char*)vptr));
  printf("\n");
  return 0;
}
