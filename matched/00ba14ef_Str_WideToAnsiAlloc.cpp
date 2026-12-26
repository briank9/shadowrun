// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Changes a wide text to a new text in the code page of Windows; 0 when it fails.
// NAME: XuiWideToAnsi
#include <windows.h>
extern void* __stdcall Allocate(unsigned);
extern void __stdcall Free(void*);

// FUNCTION: 00ba14ef
char* __stdcall Str_WideToAnsiAlloc(const wchar_t* input, int length) {
    int bytes = WideCharToMultiByte(CP_ACP, 0, input, length, 0, 0, 0, 0);
    if (!bytes)
        return 0;
    char* output = static_cast<char*>(Allocate(bytes));
    if (!output)
        return 0;
    bytes = WideCharToMultiByte(CP_ACP, 0, input, length, output, bytes, 0, 0);
    if (!bytes) {
        Free(output);
        return 0;
    }
    output[bytes - 1] = 0;
    return output;
}
