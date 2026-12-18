/*
 * input.h
 * Safe input functions. Every function keeps asking
 * until the user types a valid value, so the program never crashes
 * or loops forever because of bad input.
 */

#ifndef INPUT_H
#define INPUT_H

/* Prints a prompt and reads one whole line (without the Enter key) */
void read_line(const char *prompt, char *buffer, int size);

/* Reads a whole number between min and max (inclusive) */
int read_int(const char *prompt, int min, int max);

/* Reads a decimal number between min and max (inclusive) */
double read_double(const char *prompt, double min, double max);

/* Reads a non-empty text that contains only letters and spaces */
void read_name(const char *prompt, char *buffer, int size);

#endif