.section .text
.global loadIDT

loadIDT:
    movl 4(%esp), %eax
    lidt (%eax)
    ret