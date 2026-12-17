/*
 * student.h
 * Defines the Student structure and the basic functions
 * to work with one student (printing, converting enums to text).
 */

#ifndef STUDENT_H
#define STUDENT_H

#define NAME_LEN 30   /* max length of first/last name */
#define CITY_LEN 30   /* max length of city name */

/* Nested struct 1: a person's full name */
typedef struct {
    char first[NAME_LEN];
    char last[NAME_LEN];
} Name;

/* Nested struct 2: a calendar date */
typedef struct {
    int day;
    int month;
    int year;
} Date;

/* The study programs a student can belong to */
typedef enum {
    MAJOR_CS,
    MAJOR_IT,
    MAJOR_MATH,
    MAJOR_ECONOMICS,
    MAJOR_BUSINESS,
    MAJOR_COUNT      /* not a real major: number of majors above */
} Major;

/* One student record (7 attributes) */
typedef struct {
    int    id;          /* unique, given by the program */
    Name   name;        /* first + last name */
    Date   birth_date;  /* day, month, year of birth */
    char   city[CITY_LEN];
    Major  major;
    int    year;        /* year of study: 1 to 4 */
    double gpa;         /* 0.00 to 4.00 */
} Student;

/* Returns the text name of a major, e.g. MAJOR_CS -> "CS" */
const char *major_to_string(Major m);

/* Prints the column titles of the student table */
void print_table_header(void);

/* Prints one student as one row of the table */
void print_student(Student *s);

#endif