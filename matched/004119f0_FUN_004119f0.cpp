// STATUS: MATCH
// cdecl wrapper: strcpy_s(p1, 0x208, p2) through the import (sister 00985de0 uses 0x100)
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned int size, const char* src);
// FUNCTION: 004119f0
void w_strcpy_s208(char* p1, char* p2) {
    strcpy_s(p1, 0x208, p2);
}
