// STATUS: MATCH
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned int size, const char* src);

// FUNCTION: 00653c10
void FUN_00653c10(char* p1, char* p2) {
    strcpy_s(p1, 0x20, p2);
}
