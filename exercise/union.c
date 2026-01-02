#include <stdio.h>

int main(int argc, char const* argv[]) {
  union Downpack {
    int data;
    struct a {
      char low[2];
      char high[2];
    } a;
  } d;
  d.data = 0x00000200;
  printf("%#x %#x %#x %#x", d.a.low[0], d.a.low[1], d.a.high[0], d.a.high[1]);

  return 0;
}
