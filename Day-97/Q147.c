/*
Q147: Store employee data in a binary file using fwrite() and read using fread().

Sample Test Cases:
Input 1:
Employee details entered and stored in file.
Output 1:
Displays employee data read from file.
*/

#include <stdio.h>

struct Employee {
    char name[50];
    int id;
    float salary;
};

int main() {
    struct Employee list[100], e;
    int n = 0;

    // input: one employee per line, like: Raj 11 45000  (a name has to be one word)
    while (n < 100 && scanf("%49s %d %f", list[n].name, &list[n].id, &list[n].salary) == 3) {
        n++;
    }
    if (n == 0) {
        printf("Enter employees one per line, like: Raj 11 45000\n");
        return 1;
    }

    // "wb" = write binary: fwrite copies the structures' bytes into the file exactly as they are in memory
    FILE *file = fopen("employees.dat", "wb");
    if (file == NULL) {
        printf("Error: could not create employees.dat\n");
        return 1;
    }
    fwrite(list, sizeof(struct Employee), n, file);
    fclose(file);
    printf("%d employee(s) stored in employees.dat\n", n);

    // "rb" = read binary: fread fills one structure at a time and returns 0 at the end of the file
    file = fopen("employees.dat", "rb");
    if (file == NULL) {
        printf("Error: could not open employees.dat\n");
        return 1;
    }
    while (fread(&e, sizeof(struct Employee), 1, file) == 1) {
        printf("Name: %s | ID: %d | Salary: %.2f\n", e.name, e.id, e.salary);
    }
    fclose(file);
    return 0;
}
