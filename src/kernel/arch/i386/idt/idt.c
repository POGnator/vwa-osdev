#include <kernel/idt.h>
#include <kernel/isr.h>

#include <stdio.h>

gate_descriptor idt[256];

gate_descriptor* initEntry(gate_descriptor entry, uint32_t offset, uint16_t segment, uint8_t gate_type, uint8_t privilege) {
    entry.offset_1 = offset & 0xFFFF0000;
    entry.offset_2 = offset & 0x0000FFFF;
    entry.segment_selector = segment;
    entry.type_attributes = (0b1 << 7) + ((privilege & 0b11) << 5) + (gate_type & 0xF);
    entry.reserved = 0;
    return &entry;
}

uint32_t initIDT() {
    idt_descriptor* desc;
    desc->size = 255;
    desc->offset = (uint32_t)&idt;
    initEntry(idt[0], (uint32_t)&isr_wrapper, 0x8, 0xF, 0);
    printf("idt_descriptor: 0x%x\n", &desc);
    loadIDT((uint32_t)&desc);
    return 0;
}