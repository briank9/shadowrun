// STATUS: 72.5% (40/40 bytes) agent=g7 - exact size; edx/ecx push order diff
// FUNCTION: 0x00a49f80
// FLAGS: /O2 /Gy
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __stdcall Pool_FreeBlock(void* p, int size, int align);
struct hkThreadMemory {
    void vf01(void* p);
};
void hkThreadMemory::vf01(void* p) {
    if (p) {
        int* h = (int*)p;
        int align = h[-2];
        _ReadWriteBarrier();
        int size = h[-3] + 16;
        _ReadWriteBarrier();
        char* base = (char*)p - h[-1];
        h[-4] = 0xdeadbeef;
        Pool_FreeBlock(base, size, align);
    }
}
