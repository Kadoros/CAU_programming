#include <stdio.h>
#include <stdlib.h>
#include <time.h>

char ladder_arr[20][21];    // [행][열]
int hline_info_arr[10][2];  // [최대10개][세로구간, 행번호]

void init_ladder_arr(char ladder_arr[20][21]) {
  for (int i = 0; i < 20; i++) {
    for (int j = 0; j < 21; j++) {
      if (j % 5 == 0) {
        ladder_arr[i][j] = '*';  // 세로줄을 더 명확하게
      } else {
        ladder_arr[i][j] = ' ';
      }
    }
  }
}

void print_ladder_arr(char ladder_arr[20][21]) {
  // 위쪽 번호 (1~5)
  printf("   ");
  for (int j = 0; j < 21; j++) {
    if (j % 5 == 0) {
      printf("%d    ", (j / 5) + 1);
    }
  }
  printf("\n");

  // 본체
  for (int i = 0; i < 20; i++) {
    printf("%2d ", i + 1);  // 행 번호 표시
    for (int j = 0; j < 21; j++) {
      printf("%c", ladder_arr[i][j]);
    }
    printf("\n");
  }

  // 아래쪽 알파벳 (A~E)
  printf("   ");
  for (int j = 0; j < 21; j++) {
    if (j % 5 == 0) {
      printf("%c    ", 'A' + (j / 5));
    }
  }
  printf("\n\n");
}

void get_hline(int hline_info_arr[10][2]) {
  // 배열 초기화
  for (int i = 0; i < 10; i++) {
    hline_info_arr[i][0] = -1;
    hline_info_arr[i][1] = -1;
  }

  int hline_num = (rand() % 6) + 5;  // 5~10개
  int count = 0;

  while (count < hline_num) {
    int c = rand() % 4;   // 세로 구간 0~3
    int r = rand() % 20;  // 행 0~19

    // 같은 행에 이미 가로줄이 있는지 확인
    int dup = 0;
    for (int j = 0; j < count; j++) {
      if (hline_info_arr[j][1] == r) {
        dup = 1;
        break;
      }
    }

    if (!dup) {
      hline_info_arr[count][0] = c;
      hline_info_arr[count][1] = r;
      count++;
    }
  }

  // 행 번호 순으로 정렬
  for (int i = 0; i < count - 1; i++) {
    for (int j = i + 1; j < count; j++) {
      if (hline_info_arr[i][1] > hline_info_arr[j][1]) {
        int temp0 = hline_info_arr[i][0];
        int temp1 = hline_info_arr[i][1];
        hline_info_arr[i][0] = hline_info_arr[j][0];
        hline_info_arr[i][1] = hline_info_arr[j][1];
        hline_info_arr[j][0] = temp0;
        hline_info_arr[j][1] = temp1;
      }
    }
  }
}

void draw_hline(char ladder_arr[20][21], int hline_info_arr[10][2]) {
  for (int i = 0; i < 10; i++) {
    int c_h = hline_info_arr[i][0];
    int r_h = hline_info_arr[i][1];

    if (c_h == -1 || r_h == -1) continue;

    int col_start = (c_h * 5) + 1;  // 가로줄이 세로줄 사이에 오도록
    for (int k = 0; k < 4; k++) {
      ladder_arr[r_h][col_start + k] = '*';
    }
  }
}

int play_game(int start_line, int hline_info_arr[10][2]) {
  int current_line = start_line;  // 1~5
  int current_row = 0;

  while (current_row < 20) {
    // 현재 행에서 현재 라인과 연결된 가로줄 찾기
    int found_hline = 0;

    for (int i = 0; i < 10; i++) {
      int seg = hline_info_arr[i][0];
      int row = hline_info_arr[i][1];

      if (seg == -1 || row == -1 || row != current_row) continue;

      // 현재 라인이 이 가로줄과 연결되는지 확인
      if ((current_line == seg + 1) || (current_line == seg + 2)) {
        // 왼쪽 라인에서 오른쪽으로, 또는 오른쪽 라인에서 왼쪽으로 이동
        if (current_line == seg + 1) {
          current_line = seg + 2;  // 오른쪽으로 이동

        } else {
          current_line = seg + 1;  // 왼쪽으로 이동
        }
        found_hline = 1;
        break;
      }
    }

    if (!found_hline) {
      // 가로줄이 없으면 직진
    }

    current_row++;
  }

  printf(" 라인 %d (%c)\n\n", current_line, 'A' + current_line - 1);
  return current_line;
}

int main(void) {
  srand(time(NULL));

  // 사다리 초기화 및 가로줄 생성
  init_ladder_arr(ladder_arr);
  get_hline(hline_info_arr);
  draw_hline(ladder_arr, hline_info_arr);

  print_ladder_arr(ladder_arr);

  for (int i = 1; i <= 5; i++) {
    printf("%d \n", i);
    int result = play_game(i, hline_info_arr);
  }

  return 0;
}