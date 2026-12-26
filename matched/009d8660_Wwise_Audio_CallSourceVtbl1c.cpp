// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009d8660
// STATUS: MATCH
// DOES: [Audio] Calls the function stored at +0x1c of the object with 5 arguments; used by Wwise::SourceMemADPCM_GetBuffer and 1 more function.

struct Obj {
    unsigned char pad0[0xc];
    unsigned short wC;
    unsigned char pad1[4];
    unsigned short w12;
    unsigned char pad2[8];
    void (__cdecl *fn)(int a, int b, int c, int d, int e);
    void Call(int a, int b, int c) {
        fn(a, b, c, wC, w12);
    }
};

void (Obj::*g_keep)(int, int, int) = &Obj::Call;
