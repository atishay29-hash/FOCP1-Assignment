#include <stdio.h>

int main() {
    int n, i, count = 0;
    int marks[100];

    // Input number of students
    printf("Enter the number of students: ");
    scanf("%d", &n);

    // Input validation
    if (n <= 0) {
        printf("Invalid number of students!\n");
        return 0;
    }

    // Input marks
    printf("Enter the marks of %d students:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
    }

    // Scan and count students who scored 99
    printf("\nStudents who scored 99:\n");
    for (i = 0; i < n; i++) {
        if (marks[i] == 99) {
            printf("→ Student %d scored 99.\n", i + 1);
            count++;
        }
    }

    // Display total count
    if (count > 0)
        printf("\nTotal students who scored 99: %d\n", count);
    else
        printf("\nNo student scored 99.\n");

    return 0;
}
