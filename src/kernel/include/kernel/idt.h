#pragma once
#include <stdint.h>

void loadIDT(uint32_t idt_ptr);
uint32_t initIDT();

typedef struct {
    uint16_t size;
    uint32_t offset;
} __attribute__((packed)) idt_descriptor;

typedef struct {
    uint16_t offset_1;
    uint16_t segment_selector;
    uint8_t reserved;
    uint8_t type_attributes;
    uint16_t offset_2;
} __attribute__((packed)) gate_descriptor;