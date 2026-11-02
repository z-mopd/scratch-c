.global vec2_create

.section .text

# typedef struct {
#  int x;
#  int y;
# } vec2;

# vec2_create(vec2 ptr : %rdi, int x : %rsi, int y : %rdx)
vec2_create:
   movl %esi, 0(%rdi)
   movl %edx, 4(%rdi)

   ret

.section .note.GNU-stack,"",@progbits
