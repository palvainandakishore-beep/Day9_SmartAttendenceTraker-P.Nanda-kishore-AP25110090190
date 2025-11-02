// P. Nanda Kishore
// Roll No: AP25110090190

#include <stdio.h>

int main() {
    int totalStudents;
    int studentNumber = 1;
    int presentDays;
    int eligible = 0;
    int notEligible = 0;
    float percentage;
    float totalPercentage = 0;

    printf("Enter total number of students: ");
    scanf("%d", &totalStudents);

    while (studentNumber <= totalStudents) {
        printf("\nEnter attendance for student %d (out of 30): ", studentNumber);
        scanf("%d", &presentDays);

        // Calculate attendance percentage
        percentage = (presentDays / 30.0) * 100;
        totalPercentage = totalPercentage + percentage;

        printf("Student %d attendance: %.2f%%\n", studentNumber, percentage);

        // Check eligibility (75% or above)
        if (percentage >= 75) {
            printf("Status: Eligible\n");
            eligible = eligible + 1;
        } else {
            printf("Status: Not Eligible\n");
            notEligible = notEligible + 1;
        }

        studentNumber = studentNumber + 1;
    }

    // Display summary
    printf("\n----- Class Summary -----\n");
    printf("Total Students: %d\n", totalStudents);
    printf("Eligible Students: %d\n", eligible);
    printf("Not Eligible Students: %d\n", notEligible);
    printf("Average Attendance: %.2f%%\n", totalPercentage / totalStudents);

    return 0;
}
