#include <stdio.h>

int main(int argc, char const* argv[]) {
  struct FiveSixBitNumbers {
    unsigned int num1 : 6;  // 6비트
    unsigned int num2 : 6;  // 6비트
    unsigned int num3 : 6;  // 6비트
    unsigned int num4 : 6;  // 6비트
    unsigned int num5 : 6;  // 6비트
    // 남은 2비트는 패딩되거나 명시적으로 사용하지 않을 수 있습니다.
    // 명시적으로 남은 공간을 채우고 싶다면 :2 를 추가할 수 있습니다.
    unsigned int unused : 2;
  };

  // 위 구조체와 32비트 int 공간을 공유할 공용체
  union Packer {
    struct FiveSixBitNumbers data;
    unsigned int packed_int;  // 하나의 int형 공간 (32비트)
  };
  union Packer p;

  int n1 = 42;
  int n2 = 31;
  int n3 = 60;
  int n4 = 7;
  int n5 = 0;
  p.data.num1 = n1;
  p.data.num2 = n2;
  p.data.num3 = n3;
  p.data.num4 = n4;
  p.data.num5 = n5;
  p.data.unused = 0;
  // 4. 하나의 int 공간에 저장된 결과 확인
  printf("Original numbers: %d, %d, %d, %d, %d\n", n1, n2, n3, n4, n5);
  printf("Packed into one int: 0x%X (Decimal: %u)\n", p.packed_int,
         p.packed_int);

  // 5. 하나의 int 공간에서 다시 값 추출 확인
  // (int형 변수 p.packed_int를 읽었지만, 다시 data 구조체로 접근)
  printf("\n--- Unpacking ---\n");
  printf("Extracted num1: %u\n", p.data.num1);
  printf("Extracted num2: %u\n", p.data.num2);
  printf("Extracted num3: %u\n", p.data.num3);
  printf("Extracted num4: %u\n", p.data.num4);
  printf("Extracted num5: %u\n", p.data.num5);
  return 0;
}
