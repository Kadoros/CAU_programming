#include <stdio.h>
int main(int argc, char const* argv[]) {
  char mem[50], i, j;
  int* iptr;
  double* dptr;
  iptr = (int*)mem;
  printf("mode 1,2? \n");
  scanf("%d", iptr);

  if ((*iptr) == 1) {
    printf("mode 1 \n");
    iptr = (int*)mem;
    for (i = 0; i < 5; i++) {
      scanf("%d", iptr);
      iptr++;
    }
    iptr -= 5;

    for (i = 0; i < 5; i++) {
      printf("%d ", *iptr);
      iptr++;
    }
  } else {
    printf("mode 2 \n");
    dptr = (double*)mem;
    for (int i = 0; i < 5; i++) {
      scanf("%lf", dptr);
      dptr++;
    }
    dptr -= 5;

    for (i = 0; i < 5; i++) {
      printf("%lf ", *dptr);
      dptr++;
    }
  }

  return 0;
}