#include <stdio.h>
int main(int argc, char const* argv[]) {
  int data1[5];
  int data2[5];
  int data3[5];

  int* p[3] = {data1, data2, data3};

  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 5; j++) {
      p[i][j] = 10;
    }
  }
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 5; j++) {
      printf("%d ", p[i][j]);
    }
    printf("\n ");
  }
  return 0;
}