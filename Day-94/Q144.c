/*
Q144: Write a function that accepts a structure as parameter and prints its members.

Sample Test Cases:
Input 1:
Student: Neha 104 92
Output 1:
Name: Neha | Roll: 104 | Marks: 92
*/

#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

void printStudent(struct Student s) {
    printf("Name: %s | Roll: %d | Marks: %d\n", s.name, s.roll_no, s.marks);
}

int main() {
    struct Student s;
    char line[200];
    if (fgets(line, sizeof(line), stdin) == NULL) return 0;

    char *colon = strchr(line, ':');
    char *p = colon != NULL ? colon + 1 : line;

    if (sscanf(p, "%49s %d %d", s.name, &s.roll_no, &s.marks) == 3) {
        printStudent(s);
    }
    return 0;
}
