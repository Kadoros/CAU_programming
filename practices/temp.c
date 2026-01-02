#include <stdio.h>
#include <stdlib.h>

struct node {
  int data;
  struct node* next;
};

int main(int argc, char const* argv[]) {
  struct node *start, *ptr, *newNode, *print_ptr;
  int insertValue;

  // 1. Initialize the first node
  printf("num: ");
  scanf(" %d", &insertValue);

  newNode = malloc(sizeof(struct node));
  newNode->data = insertValue;
  newNode->next = NULL;

  start = newNode;
  ptr = newNode;

  // 2. Print the initial list (Corrected Logic)
  printf("\n=== Current List ===\n");
  print_ptr = start;  // FIX: Initialize print_ptr before using it
  while (print_ptr !=
         NULL) {  // FIX: standard traversal checking the node itself
    printf("%d -> ", print_ptr->data);
    print_ptr = print_ptr->next;
  }
  printf("NULL\n====================\n");

  // 3. Infinite loop to add more nodes
  while (1) {
    printf("\nnum: ");
    scanf(" %d", &insertValue);

    newNode = malloc(sizeof(struct node));
    newNode->data = insertValue;
    newNode->next = NULL;

    ptr->next = newNode;  // Link current end to new node
    ptr = newNode;        // FIX: Move 'ptr' to the new end of the list

    // 4. Print the list again to verify
    printf("\n=== Current List ===\n");
    print_ptr = start;  // Reset printer to start
    while (print_ptr != NULL) {
      printf("%d -> ", print_ptr->data);
      print_ptr = print_ptr->next;
    }
    printf("NULL\n====================\n");
  }
  return 0;
}