// STATUS: MATCH
// DOES: [Data] Checks whether a path is an existing folder.
// FILLER: the volatile read of attr is a no-code knob: it keeps the attribute value in a register before the test.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
struct FD { unsigned long attr; char r[0x20]; };
extern "C" __declspec(dllimport) int __stdcall GetFileAttributesExA(const char* h, int z, void* out);
struct Path { const char* s; };
// FUNCTION: 00491c80
bool IsDir(const Path& p) {
    FD d; const char* s = p.s; if (GetFileAttributesExA(s, 0, &d)) { return (unsigned char)(*(volatile unsigned long*)&d.attr & 0x10) > 0; } return false;
}
