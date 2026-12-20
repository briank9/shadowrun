// STATUS: 63.3% (59/60B; 4-byte tmp + Helper2(&tmp, *p4, p4) matches push ecx / pop ecx frame)
void* __stdcall Mem_FreeOrRelease(void* p, int tag);
extern int g_heapTag3;
__declspec(dllimport) void __stdcall Imp_Sync2(void* p);
struct Hold2 {
    char pad0[4];
    int* p4;
    int p8;
    char cs[0x8];
    void Helper2(int* out, int val, int* a);
    void Reset2();
};
// FUNCTION: 00619d30
void Hold2::Reset2() {
    Imp_Sync2(&cs[0]);
    int tmp;
    Helper2(&tmp, *p4, p4);
    Mem_FreeOrRelease(p4, g_heapTag3);
    p4 = 0;
    p8 = 0;
}
