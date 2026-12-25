// STATUS: MATCH
// DOES: [Data] Reads a number from 0 to 255 from a wide text and returns whether it is in that range.
// Reads the wide string from *p, _wtoi (dllimport, cdecl), stores low byte, returns value < 0x100.
extern "C" __declspec(dllimport) int __cdecl _wtoi(const wchar_t* s);
// FUNCTION: 00488a40
bool w__wtoi(wchar_t** p, unsigned char* out) {
    wchar_t* s = *p;
    unsigned v = _wtoi(s);
    *out = (unsigned char)v;
    return v < 0x100;
}
