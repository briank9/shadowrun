// STATUS: 85.2% /O2 /Gy matches 54/54B; only 3 relocs differ (DeleteCriticalSection, g_memtag_11e86d8, Mem_FreeOrRelease)
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
void __stdcall Mem_FreeOrRelease(void* p, int tag);
extern int g_memtag_11e86d8;

struct ThreadsafeDice {
    void* vftable;
    char pad_4[0x5d0];
    char cs_5d4[0x18];
    // FUNCTION: 00bc4540
    ThreadsafeDice* vf00(unsigned char param_2);
};

// FUNCTION: 00bc4540
ThreadsafeDice* ThreadsafeDice::vf00(unsigned char param_2)
{
    vftable = (void*)0xff645c;
    DeleteCriticalSection(cs_5d4);
    vftable = (void*)0xff644c;
    if ((param_2 & 1) != 0) {
        Mem_FreeOrRelease(this, g_memtag_11e86d8);
    }
    return this;
}
