void print_ladder(int swapped[]) {
  // ABCDE
  char letter = 'A';
  for (int j = 0; j < 5; j++) {
    printf("%c", letter);
    letter++;
    for (int k = 0; k < 6; k++) {
      printf(" ");
    }
  }
  printf("\n");

  // lines
  for (int i = 0; i < 10; i++) {
    for (int j = 0; j < 5; j++) {
      printf("|");
      if ((swapped[i] - 1) == j) {
        printf("------");
      } else {
        printf("      ");
      }
    }
    printf("\n");
  }

  // 12345
  int num = 1;
  for (int j = 0; j < 5; j++) {
    printf("%d", num);
    num++;
    for (int k = 0; k < 6; k++) {
      printf(" ");
    }
  }
  printf("\n");
}