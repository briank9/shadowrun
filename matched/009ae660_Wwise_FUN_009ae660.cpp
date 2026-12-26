// STATUS: MATCH (built with VS .NET 2003: COMPILER 1310)
// COMPILER: 1310
// FLAGS: /O2 /Gy /EHsc /c /nologo
// DOES: [Audio] Stores the switch at offset 0xbc; when it is turned on for the first time, the container is taken out of a table.
// NAME: Wwise::SwitchCntr_SetContinuous_009ae660
struct Glob9ae660 { void Fn9a1cf0(int a, int b); };
extern Glob9ae660* g_9ae660;          // [0x195ae38]
struct Obj9ae660 {
    char pad_0[0xc];
    int fc;               // +0x0c
    char pad_10[0xbc - 0x10];
    unsigned char bbc;    // +0xbc
    int Fn9ae660(unsigned char v);
};

// FUNCTION: 009ae660
int Obj9ae660::Fn9ae660(unsigned char v) {
    if (v != 0) {
        if (bbc == 0) g_9ae660->Fn9a1cf0(fc, 0);
    }
    bbc = v;
    return 1;
}
