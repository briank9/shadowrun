// STATUS: MATCH
// DOES: [App] Calculates how large the whole window must be so that its inside has a given size.
struct RECT {
    long left, top, right, bottom;
};
extern "C" __declspec(dllimport) int __stdcall AdjustWindowRect(RECT*, unsigned long, int);
extern unsigned long g_windowStyle;

// FUNCTION: 006720b0
void Window_ComputeOuterRect(int width, int height, int* outerWidth, int* outerHeight)
{
    RECT rect = {0, 0, width, height};
    AdjustWindowRect(&rect, g_windowStyle, 0);
    *outerWidth = rect.right - rect.left;
    *outerHeight = rect.bottom - rect.top;
}
