// STATUS: MATCH
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned int size, const char* src);
// FUNCTION: 004045d0
int FUN_004045d0(char* p1, char* p2) {
    return strcpy_s(p1, 0xc8, p2);
}
