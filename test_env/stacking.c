#include <stdio.h>

int get_r(int c, int mat[8][8]) {
  for (int i = 0; i < 8; i++) {
    if (mat[i][c] == 1) {
      return i - 2;
    }
  }
  return 6;
}

void add(int c, int mat[8][8]) {
  int r_exist1 = get_r(c, mat);
  int r_exist2 = get_r(c + 1, mat);

  printf("%d,%d \n\n", r_exist1, r_exist2);

  int r_target = -1;
  if (r_exist1 > r_exist2) {
    r_target = r_exist1 + 1;
  } else {
    r_target = r_exist2 + 1;
  }

  mat[r_target][c] = 1;
  mat[r_target][c + 1] = 1;
  mat[r_target - 1][c] = 1;
  mat[r_target - 1][c + 1] = 1;
}

void print_mat(int mat[8][8]) {
  printf("%s", "  1 2 3 4 5 6 7 8 9");
  printf("\n");
  for (int i = 0; i < 8; i++) {
    printf("%d ", i + 1);
    for (int j = 0; j < 8; j++) {
      if (mat[i][j] == 0) {
        printf("%c ", ' ');

      } else if (mat[i][j] == 1) {
        printf("%c ", '*');
      } else {
        printf("%c ", '?');
      }
    }
    printf("\n");
  }
}

int main(int argc, char const* argv[]) {
  int mat[8][8] = {0};
  int c = 0;
  int end = 0;
  while (!end) {
    printf("num: 1-7 \n");
    scanf(" %d", &c);  // 1-8
    c--;               // 0-7
    printf("\n");
    add(c, mat);
    print_mat(mat);
  }

  return 0;
}
