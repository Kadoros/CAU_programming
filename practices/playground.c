#include <stddef.h>  // ptrdiff_t를 위해 추가
#include <stdio.h>

int main() {
  int data[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
  int* ptr = data;

  // --- 주소 값 출력 ---
  printf("%-15s : %p \n", "data", data);
  printf("%-15s : %p \n", "&data", &data);
  printf("%-15s : %p \n", "&data[0]", &data[0]);
  printf("%-15s : %p \n", "ptr", ptr);
  printf("\n");  // \n이 올바른 줄바꿈 문자입니다.

  // --- 크기 출력 ---
  printf("%-15s : %zu bytes\n", "sizeof data", sizeof(data));
  printf("%-15s : %zu bytes\n", "sizeof &data", sizeof(&data));
  printf("%-15s : %zu bytes\n", "sizeof &data[0]", sizeof(&data[0]));
  printf("%-15s : %zu bytes\n", "sizeof ptr", sizeof(ptr));
  printf("\n");

  // --- 포인터 연산 (+1) ---
  printf("%-15s : %p \n", "data + 1", data + 1);
  printf("%-15s : %p \n", "&data + 1", &data + 1);
  printf("%-15s : %p \n", "&data[0] + 1", &data[0] + 1);
  printf("%-15s : %p \n", "ptr + 1", ptr + 1);
  printf("\n");

  // --- 포인터 뺄셈 (결과는 정수) ---
  // 포인터의 차이는 ptrdiff_t 타입이며, %td로 출력합니다.
  printf("%-20s : %zu \n", "data + 1 - data", ((data + 1) - data));
  printf("%-20s : %zu \n", "&data + 1 - &data", ((&data + 1) - &data));
  printf("%-20s : %zu \n", "&data[0]+1-&data[0]", ((&data[0] + 1) - &data[0]));
  printf("%-20s : %zu \n", "ptr + 1 - ptr", ((ptr + 1) - ptr));

  return 0;
}