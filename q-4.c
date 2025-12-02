//q-4 define an enum weekday {mon , tue, wed, thu ,fri , sat , sun }. read an integer (0-6) from the user and print the corresponding weekday name.print "invalid day" for any other number

#include <stdio.h>

enum weekday { mon, tue, wed, thu, fri, sat, sun };

int main() {
    int day;
    enum weekday d;

    printf("Enter a day number (0-6): ");
    scanf("%d", &day);

    if (day < 0 || day > 6) {
        printf("Invalid day\n");
    } else {
        d = day;  

        switch (d) {
            case mon: printf("Monday\n"); break;
            case tue: printf("Tuesday\n"); break;
            case wed: printf("Wednesday\n"); break;
            case thu: printf("Thursday\n"); break;
            case fri: printf("Friday\n"); break;
            case sat: printf("Saturday\n"); break;
            case sun: printf("Sunday\n"); break;
        }
    }

    return 0;
}