#include <stdio.h>
void swap1(int* r1, int* r2) {
  int temp;
  temp = *r1;
  *r1 = *r2;
  *r2 = temp;
}
int main(int argc, char const* argv[]) {
  int data[] = {1, 2, 3, 4, 5};
  for (int i = 0; i < (sizeof(data) / sizeof(int) / 2); i++) {
    swap1(&data[i], &data[4 - i]);
  }
  for (int i = 0; i < 5; i++) {
    printf("%d", data[i]);
  }
  return 0;
}
