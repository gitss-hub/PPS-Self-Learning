#include <stdio.h>

int main(void) {
    int n = 3;
    int rollNo;
    char name[50];
    float marks;

    // Open the file in write mode to create or replace the records file.
    FILE *file = fopen("class_records.txt", "w");
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("--- Enter Details for %d Students ---\n", n);

    // Collect one record from the user for each student.
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);

        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        printf("Enter Name: ");
        scanf("%49s", name);

        printf("Enter Marks: ");
        scanf("%f", &marks);

        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n", rollNo, name, marks);
    }

    fclose(file);
    printf("\nAll %d records successfully written to 'class_records.txt'!\n\n", n);

    // Reopen the file in read mode and display every saved record.
    file = fopen("class_records.txt", "r");
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    char buffer[150];
    printf("--- Reading Records from class_records.txt ---\n");

    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    fclose(file);

    return 0;
}
