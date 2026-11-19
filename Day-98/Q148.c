/*
Q148: Take two structs as input and check if they are identical.

Sample Test Cases:
Input 1:
Student1: Asha 101 90
Student2: Asha 101 90
Output 1:
Same
*/

#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

// reads one line like: Student1: Asha 101 90  (or just: Asha 101 90)
int readStudent(struct Student *s) {
    char line[200];
    if (fgets(line, sizeof(line), stdin) == NULL) return 0;
    char *colon = strchr(line, ':');
    return sscanf(colon != NULL ? colon + 1 : line, "%49s %d %d", s->name, &s->roll_no, &s->marks) == 3;
}

// C can't compare two structures with ==, so compare them member by member
int sameStudent(struct Student a, struct Student b) {
    return strcmp(a.name, b.name) == 0 && a.roll_no == b.roll_no && a.marks == b.marks;
}

int main() {
    struct Student a, b;
    if (!readStudent(&a) || !readStudent(&b)) {
        printf("Enter two students, one per line, like: Asha 101 90\n");
        return 1;
    }
    printf(sameStudent(a, b) ? "Same\n" : "Different\n");
    return 0;
}
