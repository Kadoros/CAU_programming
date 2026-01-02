#include <stdio.h>
#include <stdlib.h>

typedef struct {
  int student_id;
  int korean;
  int english;
  int math;
} STUDENT;

int main(int argc, char const* argv[]) {
  int num;
  printf("enter a number of students: ");
  scanf(" %d", &num);

  STUDENT* data;

  data = (STUDENT*)malloc(sizeof(STUDENT) * num);

  if (data == NULL) {
    printf("Memory allocation failed. Exiting...\n");
    return 1;
  }

  for (size_t i = 0; i < num; i++) {
    STUDENT temp_student;
    temp_student.student_id = i;
    printf("==== student id:  %zu ====", i);
    printf("\n");
    printf("korean:");
    scanf(" %d", &temp_student.korean);
    printf("\n");
    printf("english:");
    scanf(" %d", &temp_student.english);
    printf("\n");
    printf("math:");
    scanf(" %d", &temp_student.math);
    printf("\n");

    *(data + i) = temp_student;
  }

  for (size_t i = 0; i < num; i++) {
    printf("ID: %d, Korean: %d, English: %d, Math: %d\n",
           (data + i)->student_id, (data + i)->korean, (data + i)->english,
           (data + i)->math);
  }

  free(data);

  return 0;
}
