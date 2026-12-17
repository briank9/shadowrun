// STATUS: MATCH
// FUNCTION: 00488a60
extern "C" __declspec(dllimport) int __cdecl _wtoi(const wchar_t*);
bool w__wtoi(unsigned int* p, unsigned short* out) {
    unsigned int dv = *p; unsigned int v = _wtoi((const wchar_t*)dv);
    *out = (unsigned short)v;
    return v < 0x10000;
}
