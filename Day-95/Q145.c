/*
Q145: Return a structure containing top student's details from a function.

Sample Test Cases:
Input 1:
3 students: Riya 101 89, Karan 102 96, Meena 103 92
Output 1:
Top Student: Karan | Roll: 102 | Marks: 96
*/

#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

struct Student findTopStudent(struct Student arr[], int n) {
    int topIndex = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i].marks > arr[topIndex].marks) {
            topIndex = i;
        }
    }
    return arr[topIndex];
}

int main() {
    struct Student students[100];
    int n = 0, used;
    char line[4000];
    if (fgets(line, sizeof(line), stdin) == NULL) return 0;

    char *colon = strchr(line, ':');
    char *p = colon != NULL ? colon + 1 : line;

    while (n < 100 && sscanf(p, " %49[^ ,] %d %d%n", students[n].name, &students[n].roll_no, &students[n].marks, &used) == 3) {
        n++;
        p += used;
        while (*p == ',' || *p == ' ') p++;
    }

    if (n > 0) {
        struct Student topper = findTopStudent(students, n);
        printf("Top Student: %s | Roll: %d | Marks: %d\n", topper.name, topper.roll_no, topper.marks);
    }
    return 0;
}
