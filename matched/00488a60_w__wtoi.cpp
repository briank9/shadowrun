// STATUS: 87.9% original keeps *p in eax and out in ecx; ours swaps the two registers (tried pointer types and temps, no change)
// FUNCTION: 00488a60
extern "C" __declspec(dllimport) int __cdecl _wtoi(const wchar_t*);
bool w__wtoi(unsigned int* p, unsigned short* out) {
    unsigned int v = _wtoi((const wchar_t*)*p);
    *out = (unsigned short)v;
    return v < 0x10000;
}
