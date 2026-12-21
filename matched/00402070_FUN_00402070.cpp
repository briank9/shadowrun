// STATUS: MATCH (automatch: twin of 00411960)
// FUN_00402070: strcpy_s(dst, 0x104 wide chars, src) through the import table (cdecl)
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned int n, const char* src);

// FUNCTION: 00402070
void FUN_00402070(char* dst, char* src) {
    strcpy_s(dst, 0x104, src);
}
