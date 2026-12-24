// STATUS: MATCH
// DOES: [Rendering] Gives the value of one shader parameter to the shader.
// NAME: ShaderParameter_Apply

struct IObjSlots {
    virtual void __stdcall s0(); virtual void __stdcall s1(); virtual void __stdcall s2(); virtual void __stdcall s3();
    virtual void __stdcall s4(); virtual void __stdcall s5(); virtual void __stdcall s6(); virtual void __stdcall s7();
    virtual void __stdcall s8(); virtual void __stdcall s9(); virtual void __stdcall s10(); virtual void __stdcall s11();
    virtual void __stdcall s12(); virtual void __stdcall s13(); virtual void __stdcall s14(); virtual void __stdcall s15();
    virtual void __stdcall s16(); virtual void __stdcall s17(); virtual void __stdcall s18(); virtual void __stdcall s19();
    virtual void __stdcall v20(int a, int b, int c);
    virtual void __stdcall s21(); virtual void __stdcall s22(); virtual void __stdcall s23(); virtual void __stdcall s24();
    virtual void __stdcall s25(); virtual void __stdcall s26(); virtual void __stdcall s27(); virtual void __stdcall s28();
    virtual void __stdcall s29(); virtual void __stdcall s30(); virtual void __stdcall s31(); virtual void __stdcall s32();
    virtual void __stdcall s33(); virtual void __stdcall s34(); virtual void __stdcall s35(); virtual void __stdcall s36();
    virtual void __stdcall s37(); virtual void __stdcall s38(); virtual void __stdcall s39();
    virtual void __stdcall v40(int a, int b, int c);
};

struct DispatchHost {
    char pad_0[0x264];
    int base264;
};

struct DispatchArgs {
    char pad_0[4];
    int f4;
};

struct DispatchRec {
    unsigned short idx;
    unsigned short sub;
    unsigned short pad_4;
    unsigned short type;
    // FUNCTION: 0057f840
    void DispatchSetValue(DispatchHost* h, IObjSlots* obj, int unused, DispatchArgs* a);
};

void DispatchRec::DispatchSetValue(DispatchHost* h, IObjSlots* obj, int unused, DispatchArgs* a)
{
    if (type != 3) {
        obj->v20(a->f4, idx * 0x10 + h->base264, -1);
    } else {
        obj->v40(a->f4, idx * 0x10 + h->base264, sub);
    }
}
