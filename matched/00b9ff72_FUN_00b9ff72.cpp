// STATUS: 46.6% (from twin 00b7b1c6)
// FLAGS: /O1 /Gy
extern void* __stdcall Allocate(unsigned);
extern void __stdcall Free(void*);
struct Object2 {
    char reserved[0xd8];
    Object2* Construct();
    int Init();
    void Destroy();
};

// FUNCTION: 00b9ff72
int __stdcall CreateChecked2(void* first, Object2** out) {
    void* m = Allocate(0x20);
    Object2* esi = m ? ((Object2*)m)->Construct() : 0;
    if (esi == 0) return 0x8007000e;
    *(void**)esi = first;
    int r = esi->Init();
    if (r < 0) {
        esi->Destroy();
        Free(esi);
        return r;
    }
    *out = esi;
    return 0;
}
