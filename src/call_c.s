.global from_C
.extern from_C

.global main

.section .text

main:
   call from_C

   xor %rax, %rax
   ret

.section .note.GNU-stack,"",@progbits
