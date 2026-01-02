#include <stdio.h>
int main(int argc, char const *argv[]) {
  char mem[50], i;
  double *dptr;
  dptr = (int *)mem;
  printf("mode 1,2? \n");
  scanf("%d", (int *)dptr);

  if ((*(int *)dptr) == 1) {
    printf("mode 1 \n");
    dptr = (int *)mem;
    for (i = 0; i < 5; i++) {
      scanf("%d", (int *)dptr);
      dptr++;
    }
    dptr -= 5;

    for (i = 0; i < 5; i++) {
      printf("%d ", *(int *)dptr);
      dptr++;
    }
  } else {
    printf("mode 2 \n");
    dptr = (double *)mem;
    for (i = 0; i < 5; i++) {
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