// STATUS: MATCH

void __stdcall Mem_FreeOrRelease(void* p, int tag);
extern int g_memTag;

struct FreeTwo {
    char pad_0[0x90];
    void* p90;
    void* p94;
    void* p98;
    void Obj_FreeTwoBuffers();
};

// FUNCTION: 00611ef0
void FreeTwo::Obj_FreeTwoBuffers() {
    if (p98 != 0) {
        Mem_FreeOrRelease(p98, g_memTag);
    }
    if (p90 != 0) {
        Mem_FreeOrRelease(p90, g_memTag);
    }
}
