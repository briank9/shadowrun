// FUNCTION: 00b78e57
// FLAGS: /O2 /Gy /EHs-c- /MT /GS-

typedef void (__cdecl *SetterFn)();

struct FieldDesc {
    int type;           // +0x00
    int flags;          // +0x04
    int offset;         // +0x08
    int pad0c;          // +0x0c
    const char* name;   // +0x10
    int enumId;         // +0x14
    void* val;          // +0x18
    int extra1c;        // +0x1c
    int extra20;        // +0x20
    SetterFn setter;    // +0x24
    int z0;             // +0x28
    int z1;             // +0x2c
    int z2;             // +0x30
};

extern "C" {
    void* __cdecl Fn_b78c9d();
    void* __cdecl Fn_b78cca();
    void* __cdecl Fn_b78d09();
    void* __cdecl Fn_b831a3();
    void* __cdecl Fn_b831e4();
    void* __cdecl Fn_b78e26();
    void* __cdecl Fn_b8326b();
    void __cdecl Set_b76adb();
    void __cdecl Set_b741df();
    void __cdecl Set_b76ab8();
    void __cdecl Set_b78af9();
    void __cdecl Set_b74219();
    void __cdecl Set_b74261();
    void __cdecl Set_b742a9();
    void __cdecl Set_b76b38();
    void __cdecl Set_b742dd();
    void __cdecl Set_b76b69();
    void __cdecl Set_b74314();
    void __cdecl Set_b76b9a();
    void __cdecl Set_b7434b();
    void __cdecl Set_b76bcb();
    void __cdecl Set_b74382();
}

static FieldDesc* Init_b78e57(int* outCount) {
    static FieldDesc s_descs[11] = {
        { 0, 0, 0x88, 0, "f0", 3, Fn_b78c9d(), 0, 0, Set_b76adb, 0, 0, 0 },
        { 2, 1, 0x0c, 0, "f1", 6, Fn_b78cca(), 0, 0, Set_b741df, 0, 0, 0 },
        { 2, 2, 0x10, 0, "f2", 5, Fn_b78d09(), 0, 0, Set_b76ab8, 0, 0, 0 },
        { 2, 3, 0x14, 0, "f3", 9, 0, 0, 0, Set_b78af9, 0, 0, 0 },
        { 0, 4, 0x28, 0, "f4", 7, Fn_b831a3(), 0, 0, Set_b74219, 0, 0, 0 },
        { 0, 5, 0x34, 0, "f5", 7, Fn_b831e4(), 0, 0, Set_b74261, 0, 0, 0 },
        { 0, 6, 0x40, 0, "f6", 4, Fn_b78e26(), 0, 0, Set_b742a9, 0, 0, 0 },
        { 0, 7, 0x84, 0, "f7", 3, Fn_b8326b(), 0, (int)Set_b76b38, Set_b742dd, 0, 0, 0 },
        { 0, 8, 0x84, 0, "f8", 3, Fn_b8326b(), 0, (int)Set_b76b69, Set_b74314, 0, 0, 0 },
        { 0, 9, 0x84, 0, "f9", 3, Fn_b8326b(), 0, (int)Set_b76b9a, Set_b7434b, 0, 0, 0 },
        { 10, 10, 0x84, 0, "f10", 3, Fn_b8326b(), 0, (int)Set_b76bcb, Set_b74382, 0, 0, 0 },
    };
    *outCount = 11;
    return s_descs;
}
const FieldDesc* __stdcall GetFieldDescs_b78e57(int* outCount) {
    return Init_b78e57(outCount);
}
