// STATUS: MATCH
// DOES: [Core] Calls virtual function 22 of an object with one value. The free test camera uses it; what the function does is not known here.
// NAME: Call_VirtualFunction22
// FUNCTION: 00bd3130
struct Vt_Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void f22(int v);
};

void __cdecl Thunk_CallVtable58(Vt_Obj* p, int v)
{
    p->f22(v);
}
