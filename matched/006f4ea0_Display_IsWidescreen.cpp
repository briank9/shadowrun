// STATUS: MATCH
// DOES: [App] Returns whether the screen is wide: width divided by height above 1.5.
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int index);

// FUNCTION: 006f4ea0
int Display_IsWidescreen()
{
    float width = (float)GetSystemMetrics(0);
    float height = (float)GetSystemMetrics(1);
    float aspect = width / height;
    if (aspect > 1.5f)
        return 1;
    return 0;
}
