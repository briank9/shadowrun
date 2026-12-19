// STATUS: 17.0% vector deleting dtor refcount diff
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

struct Obj10 {
    int f0;
    int f4;
    RefBuf b;
    int fc;
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

// FUNCTION: 00740730
void DeleteArray_740730(Obj10* p) {
    delete[] p;
}
