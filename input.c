/*
 * input.c
 * Implementation of the safe input functions declared in input.h.
 */

#include <stdio.h>
#include <stdlib.h>   /* atoi, atof, exit */
#include <string.h>   /* strlen */
#include <ctype.h>    /* isdigit, isalpha */
#include "input.h"

#define LINE_LEN 100  /* size of the temporary line buffer */

/* ---------- helper functions (only used inside this file) ---------- */

/* Returns 1 if the text is a whole number like "42" or "-7", else 0 */
static int is_integer(const char *text)
{
    int i = 0;
    int digits = 0;

    if (text[i] == '-') {         /* allow one minus sign at the start */
        i++;
    }
    while (text[i] != '\0') {
        if (!isdigit((unsigned char)text[i])) {
            return 0;             /* found something that is not a digit */
        }
        digits++;
        i++;
    }
    /* at least 1 digit, and not too many (atoi cannot hold huge numbers) */
    return digits >= 1 && digits <= 9;
}

/* Returns 1 if the text is a decimal number like "3.75" or "4", else 0 */
static int is_decimal(const char *text)
{
    int i = 0;
    int digits = 0;
    int dots = 0;

    if (text[i] == '-') {
        i++;
    }
    while (text[i] != '\0') {
        if (text[i] == '.') {
            dots++;
            if (dots > 1) {
                return 0;         /* "3.4.5" is not a number */
            }
        } else if (isdigit((unsigned char)text[i])) {
            digits++;
        } else {
            return 0;
        }
        i++;
    }
    return digits >= 1 && digits <= 9;
}

/* ---------- public functions (declared in input.h) ---------- */

void read_line(const char *prompt, char *buffer, int size)
{
    printf("%s", prompt);

    if (fgets(buffer, size, stdin) == NULL) {
        /* input stream closed (e.g. Ctrl+Z): nothing more to read */
        printf("\nInput ended. Exiting.\n");
        exit(0);
    }

    /* fgets keeps the Enter key ('\n'); find it */
    int i = 0;
    while (buffer[i] != '\0' && buffer[i] != '\n') {
        i++;
    }

    if (buffer[i] == '\n') {
        buffer[i] = '\0';         /* replace Enter with end of string */
    } else {
        /* no Enter found: the line was longer than the buffer.
           Throw away the rest so it does not spoil the next read. */
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {
            /* just skip */
        }
    }
}

int read_int(const char *prompt, int min, int max)
{
    char line[LINE_LEN];

    while (1) {
        read_line(prompt, line, LINE_LEN);

        if (!is_integer(line)) {
            printf("Error: please enter a whole number.\n");
            continue;             /* ask again */
        }

        int value = atoi(line);
        if (value < min || value > max) {
            printf("Error: the number must be between %d and %d.\n", min, max);
            continue;
        }
        return value;             /* everything is fine */
    }
}

double read_double(const char *prompt, double min, double max)
{
    char line[LINE_LEN];

    while (1) {
        read_line(prompt, line, LINE_LEN);

        if (!is_decimal(line)) {
            printf("Error: please enter a number (for example 3.25).\n");
            continue;
        }

        double value = atof(line);
        if (value < min || value > max) {
            printf("Error: the number must be between %.2f and %.2f.\n", min, max);
            continue;
        }
        return value;
    }
}

void read_name(const char *prompt, char *buffer, int size)
{
    while (1) {
        read_line(prompt, buffer, size);

        if (strlen(buffer) == 0) {
            printf("Error: this field cannot be empty.\n");
            continue;
        }

        if (!isalpha((unsigned char)buffer[0])) {
            printf("Error: must start with a letter.\n");
            continue;
        }

        int ok = 1;
        for (int i = 0; buffer[i] != '\0'; i++) {
            if (!isalpha((unsigned char)buffer[i]) && buffer[i] != ' ') {
                ok = 0;
                break;
            }
        }
        if (!ok) {
            printf("Error: use only English letters and spaces.\n");
            continue;
        }
        return;
    }
}