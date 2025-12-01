#ifndef TUTOR_H
#define TUTOR_H

#define MAX_STUDENTS 1001
#define OUTPUT_FILE "result.csv"
#define MAX_STRING_LEN 101

struct student
{
    char first_name[MAX_STRING_LEN];
    char last_name[MAX_STRING_LEN];
    int points;
    int level;
};

// Student Struct Builder
struct student create_student(char *first_name, char *last_name, int points);
// Assign levels to each student in list[]
void assign_level(struct student list[], int n);
// Compre the levels of 2 students. >0=A is larger, <0=A is smaller
int comp(const void *ptr_a, const void *ptr_b);

#endif