// FLAGS: /O2 /Gy /GS-
// STATUS: 48.0% (bool query; the original loads the handle into eax and keeps the out struct in ecx)
extern "C" __declspec(dllimport) int __stdcall ImpQuery(void* h, int z, unsigned int* out);

// FUNCTION: 00491c80
bool FUN_00491c80(void** pp) {
    struct Big { unsigned int f; char r[0x20]; } q;
    void* h = *pp;
    if (!ImpQuery(h, 0, &q.f)) return false;
    unsigned int f = q.f;
    return (f & 0x10) != 0;
}
