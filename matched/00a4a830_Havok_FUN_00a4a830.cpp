// STATUS: MATCH (extern vtable symbol instead of literal vptr)
// DOES: [Core] Creates an output stream that writes to a file, through the global file system object.
// NAME: hkOstream_OpenFile_00a4a830
extern char g_hk_vt_fca5a0;
// FLAGS: /O2 /Gy /EHsc /c /nologo
struct HkFactory { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual int vf3(int); };
extern HkFactory* g_hk_factory;
extern void* g_hk_vtable;
struct HkSub {
    void* vptr;           // +0x00
    unsigned char pad_4[2];
    unsigned short s6;    // +0x06
    int f8;               // +0x08
    HkSub* Hk_FUN_00a4a830(int a);
};

// FUNCTION: 00a4a830
HkSub* HkSub::Hk_FUN_00a4a830(int a) {
    s6 = 1;
    vptr = (void*)&g_hk_vt_fca5a0;
    f8 = g_hk_factory->vf3(a);
    return this;
}
