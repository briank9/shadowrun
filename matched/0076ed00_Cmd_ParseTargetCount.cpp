// STATUS: MATCH
// DOES: [Scripts] Reads a count from the first word of a script value: all gives -1, else the number.
#include <string.h>
#pragma intrinsic(wcscmp)
extern "C" __declspec(dllimport) int __cdecl _wtoi(const wchar_t* s);

// FUNCTION: 0076ed00
int Cmd_ParseTargetCount(void* ctx, int argc, wchar_t** argv) {
    switch (argc) {
    case 1:
        if (wcscmp(argv[0], L"all") == 0) return -1;
        return _wtoi(argv[0]);
    case 2: case 3: case 4: case 5:
        if (wcscmp(argv[0], L"all") == 0) return -1;
        return _wtoi(argv[0]);
    }
    return 0;
}
