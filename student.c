/*
 * student.c
 * Implementation of the basic student functions declared in student.h.
 */

#include <stdio.h>
#include "student.h"

/* Text names of the majors, in the same order as the Major enum */
static const char *MAJOR_NAMES[MAJOR_COUNT] = {
    "CS", "IT", "Math", "Economics", "Business"
};

const char *major_to_string(Major m)
{
    if (m < 0 || m >= MAJOR_COUNT) {
        return "Unknown";
    }
    return MAJOR_NAMES[m];
}

void print_table_header(void)
{
    printf("%-5s %-12s %-12s %-10s %-12s %-10s %-4s %-4s\n",
           "ID", "First", "Last", "Birth", "City", "Major", "Year", "GPA");
    printf("-------------------------------------------------------------------------\n");
}

void print_student(Student *s)
{
    printf("%-5d %-12s %-12s %02d.%02d.%04d %-12s %-10s %-4d %.2f\n",
           s->id,
           s->name.first,
           s->name.last,
           s->birth_date.day, s->birth_date.month, s->birth_date.year,
           s->city,
           major_to_string(s->major),
           s->year,
           s->gpa);
}