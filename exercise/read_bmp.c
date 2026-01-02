#include <stdio.h>

typedef union {
  char data;
  struct {
    char bit1 : 1;
    char bit2 : 1;
    char bit3 : 1;
    char bit4 : 1;
    char bit5 : 1;
    char bit6 : 1;
    char bit7 : 1;
    char bit8 : 1;
  };
} LINE;

int main(int argc, char const* argv[]) {
  LINE data[24][8] = {0};

  FILE* fp = fopen("TWICE.bmp", "rb");

  fseek(fp, 62, SEEK_SET);
  fread(data, 8, 24, fp);

  for (int i = 23; i >= 0; i--) {
    for (int j = 0; j < 8; j++) {
      printf("%c", data[i][j].bit8 ? ' ' : '*');
      printf("%c", data[i][j].bit7 ? ' ' : '*');
      printf("%c", data[i][j].bit6 ? ' ' : '*');
      printf("%c", data[i][j].bit5 ? ' ' : '*');
      printf("%c", data[i][j].bit4 ? ' ' : '*');
      printf("%c", data[i][j].bit3 ? ' ' : '*');
      printf("%c", data[i][j].bit2 ? ' ' : '*');
      printf("%c", data[i][j].bit1 ? ' ' : '*');
    }
    printf("\n");
  }

  return 0;
}
