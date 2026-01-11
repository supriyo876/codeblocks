
#include <stdio.h>

int main() {
    int start_hour, start_minute, end_hour, end_minute;
    int start_time_in_minutes, end_time_in_minutes, duration_in_minutes;
    int duration_hours, duration_minutes;


    scanf("%d %d %d %d", &start_hour, &start_minute, &end_hour, &end_minute);


    start_time_in_minutes = start_hour * 60 + start_minute;
    end_time_in_minutes = end_hour * 60 + end_minute;

    // If the end time is less than or equal to the start time, it means the game ended on the next day
    if (end_time_in_minutes <= start_time_in_minutes) {
        end_time_in_minutes += 24 * 60;  // Add 24 hours in minutes
    }

    // Calculate the total duration in minutes
    duration_in_minutes = end_time_in_minutes - start_time_in_minutes;

    // Convert the duration back to hours and minutes
    duration_hours = duration_in_minutes / 60;
    duration_minutes = duration_in_minutes % 60;


    printf("O JOGO DUROU %d HORA(S) E %d MINUTO(S)\n", duration_hours, duration_minutes);

    return 0;
}
