// STATUS: 53.6% loop/zero-register order differs (orig keeps arr,count in eax, ebp=0)
extern long g_1106f94;
int __cdecl MemMgr_Free(long pool, void* p);
struct SndPool {
    char pad_0[0x14];
    unsigned count;
    char pad_18[4];
    char* arr;
    char pad_20[8];
    int f28;
    int f2c;
    int Term();
};
struct Elem12 { char pad_0[8]; void* ptr; };
// FUNCTION: 009d5650
int SndPool::Term()
{
    if (arr) {
        if (count > 0) {
            for (unsigned i = 0; i < count; i++) {
                void* p = ((Elem12*)(arr + i * 12))->ptr;
                if (p) MemMgr_Free(g_1106f94, p);
            }
        }
        MemMgr_Free(g_1106f94, arr);
        arr = 0;
    }
    count = 0;
    f28 = 0;
    f2c = 0;
    return 1;
}
