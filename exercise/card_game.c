#include <stdio.h>
#include <stdlib.h>
#include <time.h>

const int card_index_array[4][4] = {
    {1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 16}};

void print_cards(char card_array[4][4], int displayed_card_array[4][4]) {
  for (int i = 0; i < 4; i++) {
    for (int j = 0; j < 4; j++) {
      if (displayed_card_array[i][j] == 1) {
        printf("{%2c} ", card_array[i][j]);
      } else {
        printf("{%2d} ", card_index_array[i][j]);
      }
    }
    printf("\n");
  }
}

void shuffle_cards(char card_value_array[4][4]) {
  char characters[] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H',
                       'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H'};
  int available_indexes[16];
  for (int i = 0; i < 16; i++) available_indexes[i] = 1;

  for (int i = 0; i < 4; i++) {
    for (int j = 0; j < 4; j++) {
      int is_filled = 0;
      while (!is_filled) {
        int rand_index = rand() % 16;  // TODO: xyss
        if (available_indexes[rand_index]) {
          card_value_array[i][j] = characters[rand_index];
          available_indexes[rand_index] = 0;
          is_filled = 1;
        }
      }
    }
  }
}

void init_displayed_card_array(int displayed_card_array[4][4]) {
  for (int i = 0; i < 4; i++)
    for (int j = 0; j < 4; j++) displayed_card_array[i][j] = 0;
}

void set_displayed_card_array(int displayed_card_array[4][4], int index,
                              int value) {
  int row = (index - 1) / 4;
  int col = (index - 1) % 4;
  displayed_card_array[row][col] = value;
}

int is_same(char card_value_array[4][4], int first_index, int second_index) {
  int r1 = (first_index - 1) / 4, c1 = (first_index - 1) % 4;
  int r2 = (second_index - 1) / 4, c2 = (second_index - 1) % 4;
  return card_value_array[r1][c1] == card_value_array[r2][c2];
}

int is_displayed(int displayed_card_array[4][4], int index) {
  if (index < 1 || index > 16) return 0;
  int row = (index - 1) / 4, col = (index - 1) % 4;
  return displayed_card_array[row][col] == 1;
}

int play_round(char card_value_array[4][4], int displayed_card_array[4][4]) {
  int first_index, second_index;

  printf("\n\n");
  print_cards(card_value_array, displayed_card_array);
  printf("\n\n첫번째 카드를 고르세요: ");

  while (scanf("%d", &first_index) != 1 || first_index < 1 ||
         first_index > 16 || is_displayed(displayed_card_array, first_index)) {
    printf("잘못된 입력이거나 이미 맞춘 카드입니다. 다시 선택: ");
    while (getchar() != '\n');
  }

  set_displayed_card_array(displayed_card_array, first_index, 1);
  printf("\n\n");
  print_cards(card_value_array, displayed_card_array);
  printf("\n\n두번째 카드를 고르세요: ");

  while (scanf("%d", &second_index) != 1 || second_index < 1 ||
         second_index > 16 || second_index == first_index ||
         is_displayed(displayed_card_array, second_index)) {
    printf(
        "잘못된 입력이거나 첫번째와 같거나 이미 맞춘 카드입니다. 다시 선택: ");
    while (getchar() != '\n');
  }

  set_displayed_card_array(displayed_card_array, second_index, 1);
  printf("\n\n");
  print_cards(card_value_array, displayed_card_array);
  printf("\n\n");

  if (is_same(card_value_array, first_index, second_index)) {
    printf("맞았습니다!\n\n");
    return 1;
  } else {
    printf("틀렸습니다.\n\n");
    set_displayed_card_array(displayed_card_array, first_index, 0);
    set_displayed_card_array(displayed_card_array, second_index, 0);
    return 0;
  }
}

void play_game(char card_value_array[4][4], int displayed_card_array[4][4]) {
  time_t start = time(NULL);
  int win_round = 0;

  printf("\n\n게임을 시작합니다!\n");

  while (win_round < 8) {
    win_round += play_round(card_value_array, displayed_card_array);
  }

  time_t end = time(NULL);
  printf("게임 종료! 걸린 시간: %ld 초\n", end - start);
}

int main(void) {
  srand(time(NULL));

  char card_value_array[4][4];
  int displayed_card_array[4][4];

  shuffle_cards(card_value_array);
  init_displayed_card_array(displayed_card_array);

  play_game(card_value_array, displayed_card_array);

  return 0;
}
