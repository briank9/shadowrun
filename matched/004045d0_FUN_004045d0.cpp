// STATUS: MATCH
extern "C" __declspec(dllimport) int wcscat_s(wchar_t* dst, unsigned int size, const wchar_t* src);
// FUNCTION: 004045d0
int FUN_004045d0(wchar_t* p1, wchar_t* p2) {
    return wcscat_s(p1, 0xc8, p2);
}
