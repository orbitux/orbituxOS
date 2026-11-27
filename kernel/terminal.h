#ifndef TERMINAL_H
#define TERMINAL_H

void terminal_initialize(void);
void terminal_setcolor(unsigned char color);
void terminal_putchar(char c);
void terminal_write(const char *data)
void terminal_writestring(const char *data);
void terminal_setposition(unsigned char row, unsigned char column);

#endif