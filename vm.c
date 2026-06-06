#include "vm.h"

int stack_pointer = 0;
int program_counter = 0;
int running = 1;

unsigned char memory[MEMORY_SIZE];

void push(unsigned char value) {
    memory[stack_pointer++] = value;
}

unsigned char pop(void) {
    return memory[--stack_pointer];
}

void add(void) {
    unsigned char first_value = pop();
    unsigned char second_value = pop();

    push(first_value + second_value);
}

void sub(void) {
    unsigned char first_value = pop();
    unsigned char second_value = pop();

    push(first_value - second_value);
}

void halt(void) {
    running = 0;
}

void jmp(int address) {
    program_counter = address;
}
