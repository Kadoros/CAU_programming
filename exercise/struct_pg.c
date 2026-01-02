#include <stdio.h>
typedef struct _Node {
  int kor;
  int eng;
  struct _Node* next_node;
} Node;

int main(int argc, char const* argv[]) {
  Node node, node2, node3;
  node.kor = 1;
  node.next_node = &node2;
  node2.kor = 2;
  node2.next_node = &node3;
  node3.kor = 3;
  node3.next_node = NULL;

  Node* p = &node;
  int i = 0;
  while (p) {
    i++;
    printf("%d | kor | %d \n", i, p->kor);
    p = p->next_node;
  }

  return 0;
}
