
#include <stdio.h>
#include <stdlib.h>
#include "tutor.h"
#include "read_line.h"

/*
Name: Brijorn Brown
Reads data from input file in format <first_name, last_name, points>.
Calculates level of each student (1: <=50, 2: 51-95, 3: >=95)
Prints <first_name, last_name, points, level> to set output file.
*/


int main()
{
    printf("Enter file name: ");

    // Read inputted file name;

    char file_name[MAX_STRING_LEN];
    read_line(file_name, MAX_STRING_LEN);

    // Open necessary files
    FILE *in = fopen(file_name, "r");
    FILE *out = fopen(OUTPUT_FILE, "w");

    // Exit early if file error
    if (in == NULL || out == NULL)
    {
        printf("Error opening files.");
        return 1;
    }

    
    struct student student_list[MAX_STUDENTS];
    int student_count = 0;

    char first_name[MAX_STRING_LEN], last_name[MAX_STRING_LEN];
    int points;

    // Read each line in the given input file and create student struct with builder
    while (fscanf(in, "%[^,], %[^,], %d\n", first_name, last_name, &points) == 3)
    {
        student_list[student_count++] = create_student(first_name, last_name, points);
    }
    // Close after use
    fclose(in);

    // Assign levels to each student
    assign_level(student_list, student_count);

    qsort(student_list, student_count, sizeof(struct student), comp);

    // Print each student to the output file
    for (int i = 0; i < student_count; i++)
    {
        struct student curr_student = student_list[i];

        fprintf(out, "%s, %s, %d, %d\n",
                curr_student.first_name,
                curr_student.last_name,
                curr_student.points,
                curr_student.level);
    }
    fclose(out);

    
}