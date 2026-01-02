#include <stdio.h>
#include <stdlib.h>

typedef struct _NODE {
  int data;
  struct _NODE* nextNode;
} NODE;

NODE* init() {
  NODE* head;
  head = malloc(sizeof(NODE));
  head->data = 0;
  head->nextNode = NULL;
  return head;
}

NODE* append(NODE* head, int data) {
  NODE* current = head;
  while (current->nextNode != NULL) {
    current = current->nextNode;
  }
  current->nextNode = malloc(sizeof(NODE));
  current = current->nextNode;
  current->data = data;
  current->nextNode = NULL;
  return current;
}

void insertByIndex(NODE** pHead, int index, int data) {
  NODE* newNode = (NODE*)malloc(sizeof(NODE));
  newNode->data = data;
  newNode->nextNode = NULL;
  if (index == 0) {
    newNode->nextNode = *pHead;
    *pHead = newNode;
    return;
  }

  NODE* current = *pHead;
  for (int i = 0; i < index - 1; i++) {
    if (current == NULL || current->nextNode == NULL) {
      printf("INDEX OUT OF RANGE\n");
      free(newNode);
      return;
    }
    current = current->nextNode;
  }

  newNode->nextNode = current->nextNode;
  current->nextNode = newNode;
}

void printList(NODE* head) {
  NODE* current = head;
  printf("HEAD -> ");
  while (current) {
    printf("%d -> ", current->data);
    current = current->nextNode;
  }
  printf("TAIL\n");
}

int main(int argc, char const* argv[]) {
  NODE* head = NULL;

  printList(head);
  head = init();
  printList(head);
  for (size_t i = 0; i < 10; i++) {
    append(head, i + 1);
  }

  printList(head);

  insertByIndex(&head, 30, 55);
  printList(head);
  return 0;
}
