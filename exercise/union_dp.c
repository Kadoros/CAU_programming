#include <stdio.h>

struct _B {
  char topbit : 3;
  char midbit : 1;
  char bottombit : 1;
} byte;

union {
  char s;
  struct {
    char topbit : 3;
    char midbit : 2;
    char bottombit : 3;
  } byte;
} discomp;

int main() {
  discomp.s = 'a';
  printf("%d \n", discomp.byte.bottombit);
}