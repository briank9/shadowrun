// STATUS: MATCH
// DOES: [Rendering] Frees a record of what can be seen through a portal.
// NAME: ViewRegion_Destroy

void __stdcall Mem_FreeOrRelease(void* p, void* tag);
extern void* DAT_011e86d8;

struct Obj3 {
    char pad_0[0xc];
    void* f0c;
    char pad_10[0xc];
    void* f1c;
    char pad_20[4];
    void* f24;
    // FUNCTION: 004d0fc0
    void DtorFreeThree();
};

void Obj3::DtorFreeThree()
{
    if (f24 != 0) {
        Mem_FreeOrRelease(f24, DAT_011e86d8);
    }
    if (f1c != 0) {
        Mem_FreeOrRelease(f1c, DAT_011e86d8);
    }
    if (f0c != 0) {
        Mem_FreeOrRelease(f0c, DAT_011e86d8);
    }
}
