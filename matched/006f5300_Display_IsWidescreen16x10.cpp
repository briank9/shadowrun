// STATUS: MATCH
// DOES: [App] Returns whether the screen has a shape of about 16 to 10.
#include <math.h>

extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);

// FUNCTION: 006f5300
bool Display_IsWidescreen16x10()
{
    float width = (float)GetSystemMetrics(0);
    float height = (float)GetSystemMetrics(1);
    float ratio = width / height;
    return fabsf(ratio - 1.6f) <= 0.1f;
}
