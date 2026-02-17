#include <stdio.h>

struct Student {
    char name[50];
    float gpa;
};

void print_student(struct Student s) {
    printf("%s %f\n", s.name, s.gpa);
}

float average_gpa(struct Student arr[], int n) {
    float sum = 0;
    for (int i = 0; i < n; i++) {
        sum = sum + arr[i].gpa;
    }
    return sum / n;
}

int main() {
    struct Student group[5] = {
        {"Ivan", 4.5},
        {"Maria", 4.8},
        {"Alexey", 3.9},
        {"Olga", 4.2},
        {"Dmitry", 3.7}
    };

    for (int i = 0; i < 5; i++) {
        print_student(group[i]);
    }

    float avg = average_gpa(group, 5);
    printf("Average GPA: %.2f\n", avg);

    return 0;
}