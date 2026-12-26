// STATUS: MATCH
// DOES: [Files] Returns the address of the class name of the main object of a Havok file, or 0.
// NAME: hkBinaryPackfileReader_getContentsClass_00b46f40
// Havok: thiscall; returns 0 when either field of the pool at +0x18 is negative, else the virtual call
// through the object's vtable slot 12 with (a, b).
struct Mgr46 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual int v12(int a, int b);
};
struct Pool46 {
    char pad_0[0x20];
    int a;
    int b;
};
struct Owner46 : Mgr46 {
    char pad_4[0x14];
    Pool46* pool;
    int Run();
};

// FUNCTION: 00b46f40
int Owner46::Run() {
    Pool46* p = pool; int a = p->a; int b = p->b; if (a < 0 || b < 0) return 0; return v12(a, b);
}
