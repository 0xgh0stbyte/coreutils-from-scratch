# Author: gh0stbyte
# Description: Write a null-terminated string to stdout.

.intel_syntax noprefix 
.section .text 
.global my_printf
.type my_printf, @function 

my_printf:
    mov rsi, rdi
    xor rdx, rdx 

count:
    cmp byte ptr [rsi + rdx], 0
    je print 
    inc rdx 
    jmp count 

print:
    mov rax, 1
    mov rdi, 1
    syscall
    ret 

