// STATUS: MATCH
// DOES: [Rendering] Waits until the graphics card has finished the last frame and sets a new mark.
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
struct Query {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual int __stdcall Issue(int);
    virtual int __stdcall GetData(void*, unsigned, unsigned);
};
struct Obj { char pad[0x80]; Query* query; };
extern Obj* g_obj;

// FUNCTION: 006789f0
void Obj_WaitBusyThenRelease()
{
    if (g_obj && g_obj->query) {
        while (g_obj->query->GetData(0, 0, 1) == 1)
            Sleep(0);
        g_obj->query->Issue(1);
    }
}
