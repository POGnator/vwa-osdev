#include <kernel/gdt.h>
#include <stdio.h>
#include <stdlib.h>

GDT g_gdt[8];
GDT_PTR g_gdt_ptr;

void gdt_set_entry(int index, uint32_t base, uint32_t limit, uint8_t access, uint8_t gran) {
    GDT *this = &g_gdt[index];

    this->segment_limit = limit & 0xFFFF;
    this->base_low = base & 0xFFFF;
    this->base_middle = (base >> 16) & 0xFF;
    this->access = access;

    this->granularity = (limit >> 16) & 0x0F;
    this->granularity = this->granularity | (gran & 0xF0);

    this->base_high = (base >> 24 & 0xFF);
}

uint32_t initGDT() {
    g_gdt_ptr.limit = sizeof(g_gdt) - 1;
    g_gdt_ptr.base_address = (uint32_t)g_gdt;

    //gdt_set_entry(index, base, limit, access, gran);    
    // NULL descriptor
    gdt_set_entry(0, 0, 0, 0, 0);
    // Kernel mode code segment
    gdt_set_entry(1, 0x00400000, 0x003FFFFF, 0x9A, 0xC);
    // Kernel Mode Data Segment
    gdt_set_entry(2, 0x00800000, 0x003FFFFF, 0x92, 0xC);
    // Task State Segment
    gdt_set_entry(3, 0, 0xFFFFFFFF, 0xFA, 0xCF);

    loadGDT((uint32_t)&g_gdt_ptr);
    return &g_gdt_ptr;
}