/*
Q150: Use pointer to struct to modify and display data using -> operator.

Sample Test Cases:
Input 1:
Student pointer modifying values: John 106 91
Output 1:
Modified Data: Name: John | Roll: 106 | Marks: 91
*/

#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

int main() {
    struct Student s = { "Unknown", 0, 0 };
    struct Student *ptr = &s;   // ptr points at s, so changes through ptr change s itself
    char line[300], name[50];
    int roll, marks;
    if (fgets(line, sizeof(line), stdin) == NULL) line[0] = '\0';

    // input looks like: ... values: John 106 91  (or just: John 106 91)
    char *colon = strchr(line, ':');
    if (sscanf(colon != NULL ? colon + 1 : line, "%49s %d %d", name, &roll, &marks) != 3) {
        printf("Enter a student like: John 106 91\n");
        return 1;
    }

    // ptr->roll_no is shorthand for (*ptr).roll_no
    strcpy(ptr->name, name);
    ptr->roll_no = roll;
    ptr->marks = marks;

    // print through the original variable to show the pointer really changed it
    printf("Modified Data: Name: %s | Roll: %d | Marks: %d\n", s.name, s.roll_no, s.marks);
    return 0;
}
