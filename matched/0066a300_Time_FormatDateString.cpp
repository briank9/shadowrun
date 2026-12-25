// STATUS: MATCH
// DOES: [Text] Writes a point in time as text with month, day, year, hour and minute.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <time.h>
#include <stdio.h>

// FUNCTION: 0066a300
void __stdcall Time_FormatDateString(__time64_t time, char* output, size_t length) {
    tm date;
    _gmtime64_s(&date, &time);
    // The original also increments the day of the month.
    _snprintf_s(output, length, _TRUNCATE, "%02u/%02u/%02u %02u:%02u",
                date.tm_mon + 1, date.tm_mday + 1, date.tm_year + 1900,
                date.tm_hour, date.tm_min);
    output[length - 1] = 0;
}
