.section .text
.global loadGDT

loadGDT:
    # Get gdt pointer
    movl 4(%esp), %eax
    # Load gdt
    lgdt (%eax)

    # Load kernel data segment into segment registers
    movw $0x10, %ax
    movw %ax, %ds
    movw %ax, %es
    movw %ax, %fs
    movw %ax, %gs
    movw %ax, %ss

    # Clear interrupts
    cli

    # Set bit 0 in cr0 to enter protected mode
    movl %cr0, %eax
    orl $1, %eax
    movl %eax, %cr0

    # Far jump to code segment
    ljmp $0x08, $far_jump

far_jump:
    ret
