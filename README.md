# Toy VM

A minimal stack-based virtual machine written in C.

## How it works

The VM has a simple fetch-decode-execute loop running over a 64KB byte array. Programs are loaded directly into memory as bytecode.

## Opcodes

| Opcode | Description |
|--------|-------------|
| `PUSH` | Push a value onto the stack |
| `POP`  | Pop a value off the stack |
| `ADD`  | Pop two values, push their sum |
| `SUB`  | Pop two values, push their difference |
| `JUMP` | Set the program counter to an address |
| `HALT` | Stop execution |

## Building

```sh
gcc -o vm main.c vm.c
./vm
```
