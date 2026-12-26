// STATUS: pending
// DOES: [Rendering] As entry 1 of the table 0x10f2da8, and also clears bits 5 to 7 of the flags; entry 5.
// NAME: Element_UpdateWhenIdleAndClear_00544a10
// FUNCTION: 00544a10
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(int x);
    char pad4[0x80];
    int m_84;
};
struct __declspec(align(16)) Al16 { int x; };
void __cdecl f(Obj* p) {
    Al16 a;
    a.x = 0;
    int fl = p->m_84 & 0x18;
    if (fl == 0 || fl == 8) {
        p->v25(a.x);
        p->m_84 &= ~0xe0;
    }
}
