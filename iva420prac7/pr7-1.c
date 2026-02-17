#include <stdio.h>

struct Student {
    char name[50];
    float gpa;
};

int main() {
    struct Student group[5];

    struct Student s0 = {"Ivan", 4.5};
    group[0] = s0;

    struct Student s1 = {"Maria", 4.8};
    group[1] = s1;

    struct Student s2 = {"Alexey", 3.9};
    group[2] = s2;

    struct Student s3 = {"Olga", 4.2};
    group[3] = s3;

    struct Student s4 = {"Dmitry", 3.7};
    group[4] = s4;

    for (int i = 0; i < 5; i++) {
        printf("Student: %s %.1f\n", group[i].name, group[i].gpa);
    }

    return 0;
}