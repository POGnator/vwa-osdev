.section .text
.global isr_wrapper
.global exception0
.align 4

isr_wrapper:
    pusha
    movw %ds, %ax
    push %eax

    movw $0x10, %ax
    movw %ax, %ds
    movw %ax, %es
    movw %ax, %fs
    movw %ax, %gs
    movw %ax, %ss

    cld
    call interrupt_handler
    
    pop %ebx
    movw %bx, %ds
    movw %bx, %es
    movw %bx, %fs
    movw %bx, %gs

    popa
    add $0x8, %esp
    sti
    iret

exception0:
    cli
    push $0
    push 0
    jmp isr_wrapper