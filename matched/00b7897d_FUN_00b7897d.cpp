// STATUS: 42.8%
// FUNCTION: 0x00b7897d
// FLAGS: /O2 /Gy /MD

struct Entry_00b7897d {
    int f0, f4, f8, fc;
    const char* name;
    int f14;
    void* f18;
    int f1c, f20;
    void (*cb)();
    int f28, f2c, f30;
};

extern void* __cdecl Fn1_00b7897d();
extern void* __cdecl Fn2_00b7897d();
extern void __cdecl Cb1_00b7897d();
extern void __cdecl Cb2_00b7897d();

Entry_00b7897d* __stdcall GetTable_00b7897d(int* outCount) {
    static Entry_00b7897d tbl[2] = {
        { 0, 0, 4, 0, "str1", 4, Fn1_00b7897d(), 0, 0, Cb1_00b7897d, 0, 0, 0 },
        { 0, 1, 8, 0, "str2", 6, Fn2_00b7897d(), 0, 0, Cb2_00b7897d, 0, 0, 0 }
    };
    *outCount = 2;
    return tbl;
}
