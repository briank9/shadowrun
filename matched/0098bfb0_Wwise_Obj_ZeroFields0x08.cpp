// COMPILER: 1310
// FLAGS: /O2 /Gy /Oi
// FUNCTION: 0x0098bfb0
// STATUS: MATCH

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
