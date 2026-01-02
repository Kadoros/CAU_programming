#include <stdio.h>
int main(int argc, char const *argv[]) {
  int i = 1, j = 2;
  double *p;
  p = &i;

  printf("%d %d %p \n", i, j, p);
  return 0;
}
