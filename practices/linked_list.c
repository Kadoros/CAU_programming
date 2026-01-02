#include <stdio.h>
#include <stdlib.h>

struct node {
  int data;
  struct node* next;
};

int main(int argc, char const* argv[]) {
  struct node *start, *ptr, *newNode, *print_ptr;
  int insertValue;
  printf("num: ");
  scanf(" %d", &insertValue);
  printf("\n");
  newNode = malloc(sizeof(struct node));
  newNode->data = insertValue;
  newNode->next = NULL;
  start = newNode;
  ptr = newNode;
  printf("\n=====\n");
  print_ptr = start;
  while (print_ptr != NULL) {
    printf("%d ->", print_ptr->data);
    print_ptr = print_ptr->next;
  }
  printf("NULL\n=====\n");

  while (1) {
    printf("\nnum: ");
    scanf(" %d", &insertValue);
    printf("\n");
    newNode = malloc(sizeof(struct node));
    newNode->data = insertValue;
    newNode->next = NULL;

    ptr->next = newNode;
    ptr = newNode;

    printf("\n=====\n");
    print_ptr = start;
    while (print_ptr != NULL) {
      printf("%d ->", print_ptr->data);
      print_ptr = print_ptr->next;
    }
    printf("NULL\n=====\n");
  }
  return 0;
}
