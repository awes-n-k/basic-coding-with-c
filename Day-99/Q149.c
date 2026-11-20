/*
Q149: Use malloc() to allocate structure memory dynamically and print details.

Sample Test Cases:
Input 1:
Student allocated dynamically with details: Tina 105 88
Output 1:
Name: Tina | Roll: 105 | Marks: 88
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

int main() {
    char line[300];
    if (fgets(line, sizeof(line), stdin) == NULL) line[0] = '\0';

    // malloc asks the heap for exactly enough bytes for one Student; it returns NULL when there is no memory left
    struct Student *s = malloc(sizeof(struct Student));
    if (s == NULL) {
        printf("Error: out of memory\n");
        return 1;
    }

    // input looks like: ... details: Tina 105 88  (or just: Tina 105 88)
    char *colon = strchr(line, ':');
    if (sscanf(colon != NULL ? colon + 1 : line, "%49s %d %d", s->name, &s->roll_no, &s->marks) != 3) {
        printf("Enter a student like: Tina 105 88\n");
        free(s);
        return 1;
    }

    printf("Name: %s | Roll: %d | Marks: %d\n", s->name, s->roll_no, s->marks);
    free(s);   // give the memory back once we are done with it
    return 0;
}
