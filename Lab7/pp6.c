#include <stdio.h>
#include <string.h>

// Simple grading function based on Lab 3 rules
char calculateGrade(double avg) {
    if (avg >= 90) return 'A';
    if (avg >= 80) return 'B';
    if (avg >= 70) return 'C';
    if (avg >= 60) return 'D';
    if (avg >= 50) return 'E';
    return 'F';
}

int main(void) {
    char record[200];
    char name[100];
    char roll[20];
    int m1, m2, m3;
    
    printf("Enter record: ");
    fgets(record, sizeof(record), stdin);
    record[strcspn(record, "\n")] = '\0'; // Strip trailing newline

    // Parse the CSV formatted string directly using sscanf with custom scansets
    // %[^\n,] means "read everything that is NOT a comma or newline into the string"
    if (sscanf(record, "%99[^,],%19[^,],%d,%d,%d", name, roll, &m1, &m2, &m3) == 5) {
        
        int total = m1 + m2 + m3;
        double avg = total / 3.0;
        char grade = calculateGrade(avg);

        // Print formatted output matching the sample execution
        printf("Name : %s\n", name);
        printf("Roll : %s\n", roll);
        printf("Total: %d\n", total);
        printf("Avg  : %.2f\n", avg);
        printf("Grade: %c\n", grade);
        
    } else {
        printf("Error: Invalid CSV record format.\n");
    }

    return 0;
}