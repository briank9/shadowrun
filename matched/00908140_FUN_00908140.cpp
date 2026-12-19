// STATUS: 17.4% aligned(16) vector deleting dtor refcount diff
// FLAGS: /O2 /Gy
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern "C" long __stdcall InterlockedDecrement(long* lpAddend);

struct RefBuf {
    int* p;
    ~RefBuf() {
        if (p) {
            if (InterlockedDecrement((long*)(p - 1)) == 0) {
                Mem_FreeOrRelease(p - 1, DAT_011e86d8);
            }
        }
    }
};

struct __declspec(align(16)) Obj50 {
    int f0;
    RefBuf b;
    char pad[0x48];
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

// FUNCTION: 00908140
void DeleteArray_908140(Obj50* p) {
    delete[] p;
}
