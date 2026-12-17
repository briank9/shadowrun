// STATUS: 21.7% guessed reset (IAT sync, helper with temp, free, zero); call order and temp not matched
struct Blob { int v; };
void* __stdcall Mem_FreeOrRelease(void* p, int tag);
extern int g_heapTag2;
__declspec(dllimport) void __stdcall Imp_Sync(void* p);
struct Hold {
    char pad0[4];
    int* p4;
    int p8;
    char cs[0x8];
    void Helper(int* a, int* out);
    void Reset();
};

// FUNCTION: 0049d560
void Hold::Reset()
{
    Imp_Sync(&cs[0]);
    int tmp[2];
    Helper(p4, tmp);
    Mem_FreeOrRelease(p4, g_heapTag2);
    p4 = 0;
    p8 = 0;
}
