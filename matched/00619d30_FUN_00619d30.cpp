// STATUS: 21.7% guessed sync/helper/free/zero reset (same family as 0049d560); helper call order not understood
void* __stdcall Mem_FreeOrRelease(void* p, int tag);
extern int g_heapTag3;
__declspec(dllimport) void __stdcall Imp_Sync2(void* p);
struct Hold2 {
    char pad0[4];
    int* p4;
    int p8;
    char cs[0x8];
    void Helper2(int* a, int* out);
    void Reset2();
};

// FUNCTION: 00619d30
void Hold2::Reset2()
{
    Imp_Sync2(&cs[0]);
    int tmp[2];
    Helper2(p4, tmp);
    Mem_FreeOrRelease(p4, g_heapTag3);
    p4 = 0;
    p8 = 0;
}
