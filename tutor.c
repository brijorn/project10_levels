#include "tutor.h"
#include <string.h>

struct student create_student(char *first_name, char *last_name, int points)
{
    struct student new_student;
    strcpy(new_student.first_name, first_name);
    strcpy(new_student.last_name, last_name);
    new_student.points = points;

    return new_student;
}

void assign_level(struct student list[], int n)
{
    int level = 0;

    for (int i = 0; i < n; i++)
    {
        if (list[i].points <= 50)
            level = 1;
        else if (list[i].points <= 95)
            level = 2;
        else
            level = 3;

        list[i].level = level;
    }
}

int comp(const void *ptr_a, const void *ptr_b) {
    const struct student *a = (const struct student *)ptr_a;
    const struct student *b = (const struct student *)ptr_b;

    return a->points - b->points;
}