// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Plays the visual of a control between two named frames; when they are missing it tries a second pair and then the fallback table with 30 standard names.
// NAME: XuiControlPlayVisualRange
#include <string.h>
#pragma intrinsic(wcscmp)

long __stdcall Xui_SetRangeChecked(int hObj, const wchar_t* a, int b, int c);
long __stdcall Xui_SetRangeLoopChecked(int hObj, int v);

struct NameEntry { const wchar_t* name; int pad; int value; int pad2; };
extern NameEntry g_nameTable[30];

// FUNCTION: 00b82fc7
long __stdcall Str_LookupUnicodeNameTable(int hObj, const wchar_t* str, int len, const wchar_t* str2, int len2)
{
    if (hObj == 0 || str == 0 || len == 0)
        return 0x80070057;
    if (Xui_SetRangeChecked(hObj, str, 0, len) < 0) {
        if (str2 != 0 && len2 != 0)
            return Str_LookupUnicodeNameTable(hObj, str2, len2, 0, 0);
        for (int i = 0; i < 30; i++) {
            if (wcscmp(str, g_nameTable[i].name) == 0)
                return Xui_SetRangeLoopChecked(hObj, g_nameTable[i].value);
        }
        return 0x80300026;
    }
    return 0;
}
