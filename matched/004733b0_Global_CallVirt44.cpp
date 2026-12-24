// STATUS: MATCH
// DOES: [Network] Clears one of the state marks of the log upload manager.
// NAME: LogUpload_ClearFlagB5
// FUNCTION: 004733b0
struct Glob_Obj {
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
    virtual void f17();
};

extern Glob_Obj* g_global_obj;

void __cdecl Global_CallVirt44()
{
    if (g_global_obj != 0) {
        g_global_obj->f17();
    }
}
