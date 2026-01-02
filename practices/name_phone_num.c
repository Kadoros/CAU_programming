#include <stdio.h>
#include <string.h>

int main(int argc, char const* argv[]) {
  struct user {
    char name[10];
    int phone_num;
  };

  struct user users[3] = {
      {"Hyeon", 1030303030}, {"asd", 1020202020}, {"Hereon", 1040404040}};
  char input[10];
  printf("enter name: ");
  scanf(" %s", input);

  for (int i = 0; i < 3; i++) {
    if (!strcmp(users[i].name, input)) {
      printf("\n0%d\n", users[i].phone_num);
    }
  }

  return 0;
}
