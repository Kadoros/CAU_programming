#include <stdio.h>

struct _STUDENT {
  int kor;
  int eng;
  struct _STUDENT* stdptr;
};

int main(int argc, char const* argv[]) {
  struct _STUDENT A, B, C;
  A.kor = 10;
  B.kor = 20;
  C.kor = 30;

  A.stdptr = &B;
  B.stdptr = &C;
  C.stdptr = NULL;

  struct _STUDENT* p;

  p = &A;

  //   for (int i = 0; i < 3; i++) {
  //     printf("%d \n", p->kor);
  //     p = p->stdptr;
  //   }

  while (p) {
    printf("%d \n", p->kor);
    p = p->stdptr;
  }

  return 0;
}
