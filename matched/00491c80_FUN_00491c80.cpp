// STATUS: PARTIAL (52.0% byte-match)
// FUNCTION: 00491c80
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
extern "C" __declspec(dllimport) int __stdcall ImpQuery(void* h, int z, unsigned int* out);
bool FUN_00491c80(void** pp) {
    struct Big { unsigned int f; char r[0x20]; } q;
    if (ImpQuery(*pp, 0, &q.f)) {
        return (q.f & 0x10) ? true : false;
    }
    return false;
}
