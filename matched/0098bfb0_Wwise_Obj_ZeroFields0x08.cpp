// COMPILER: 1310
// FLAGS: /O2 /Gy /Oi
// FUNCTION: 0x0098bfb0
// STATUS: MATCH
// DOES: [Audio] Sets the 32-bit values at 7 places from offset 8 to 0x20 of the object to zero and returns the object; used by Wwise_Pool_AllocNodeFreeList.

extern "C" void* __cdecl memset(void* dst, int val, unsigned int size);
#pragma intrinsic(memset)

struct Sub {
    int a[6];
    int b;
    Sub() {
        memset(a, 0, sizeof(a));
        b = 0;
    }
};

struct Obj {
    int pad0;
    int pad1;
    Sub sub;
    Obj();
};

Obj::Obj() {}
