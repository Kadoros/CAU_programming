#include <stdio.h>
int main(int argc, char const* argv[]) {
  char buf1[20], buf2[20], buf3[20];

  fgets(buf1, 20, stdin);
  fgets(buf2, 20, stdin);
  fgets(buf3, 20, stdin);
  printf("%s : %s : %s\n", buf1, buf2, buf3);
  return 0;
}
