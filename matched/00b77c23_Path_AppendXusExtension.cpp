// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Makes the name of the text table (.xus) that belongs to a scene file by exchanging the last three letters.
// NAME: XuiPath_ToXus
#include <string.h>
#pragma intrinsic(wcslen)
extern long __stdcall duplicatePath(wchar_t**, const wchar_t*);

// FUNCTION: 00b77c23
long __stdcall Path_AppendXusExtension(const wchar_t* source, wchar_t** out) {
    int length = (int)wcslen(source);
    if (length <= 3)
        return 0x80070057;
    long result = duplicatePath(out, source);
    if (result < 0)
        return result;
    (*out)[length - 1] = L's';
    (*out)[length - 2] = L'u';
    (*out)[length - 3] = L'x';
    return 0;
}
