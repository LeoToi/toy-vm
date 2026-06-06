#ifndef __VM__
#define __VM__

#define MEMORY_SIZE 65536

extern int program_counter;
extern int stack_pointer;
extern unsigned char memory[];
extern int running;

typedef enum {
    PUSH,
    POP,
    ADD,
    SUB,
    JUMP,
    HALT,
} op_code;

void push(unsigned char value);
unsigned char pop(void);
void add(void);
void sub(void);
void jmp(int address);
void halt(void);

#endif // !__VM__
