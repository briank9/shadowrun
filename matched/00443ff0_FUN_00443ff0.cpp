// STATUS: MATCH
// DOES: [Menus] Updates the heading of the statistics screen and draws its list again.
void __cdecl Helper443b20();
struct Vi443ff0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void Run();
};
extern Vi443ff0* g_443ff0_obj;

// FUNCTION: 00443ff0
int __cdecl F443ff0() {
    Helper443b20();
    if (g_443ff0_obj) g_443ff0_obj->Run();
    return 0;
}
