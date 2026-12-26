// STATUS: pending
// DOES: [Rendering] Calls virtual function 25 of an object with zero when bits 3 and 4 of its flags are both clear or only bit 3 is set; entry 2 of a table of six such functions (0x10f2da8).
// NAME: Element_UpdateWhenIdle_00544960
// FUNCTION: 00544960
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
    }
}
