#include <stdint.h>
#include <stdio.h>

typedef struct {
   int32_t x;
   int32_t y;
} vec2;

extern void vec2_create(vec2* ptr, int32_t x, int32_t y);

void from_C(void) {
   printf("this is from C\n");
}

int main(void) {
   vec2 myVec;
   vec2_create(&myVec, 20, -200);

   printf("vec.x = %d; vec.y = %d\n", myVec.x, myVec.y);

   return 0;
}
