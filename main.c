#include "vm.h"
#include <stdio.h>

int main(void) {

    memory[0] = PUSH;
    memory[1] = 5;
    memory[2] = PUSH;
    memory[3] = 3;
    memory[4] = ADD;
    memory[5] = HALT;

    while (running) {
        op_code instruction = memory[program_counter++];
        switch (instruction) {
        case PUSH:
            push(memory[program_counter++]);
            break;
        case POP:
            pop();
            break;
        case ADD:
            add();
            break;
        case SUB:
            sub();
            break;
        case JUMP:
            jmp(memory[program_counter++]);
            break;
        case HALT:
            halt();
            break;
        }
    }

    printf("%d\n", pop());

    return 0;
}
