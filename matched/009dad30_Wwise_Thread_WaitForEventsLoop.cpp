// STATUS: 48.6% cl 13.10 switch branch layout diff
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForMultipleObjects(unsigned long n, const void* const* handles, int bAll, unsigned long ms);
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void Pump();
    void* h1;
    void* h2;
    int pad[3];
    unsigned long timeout;
    void* h0;
};
// FUNCTION: 009dad30
unsigned long __cdecl WaitLoop(Obj* p) {
    void* handles[3];
    handles[0] = p->h0;
    handles[1] = p->h1;
    handles[2] = p->h2;
    for (;;) {
        unsigned long r = WaitForMultipleObjects(3, handles, 0, p->timeout);
        switch (r) {
        case 0:
            return 0;
        case 1:
        case 2:
            p->Pump();
            break;
        case 0x102:
            p->Pump();
            break;
        default:
            return 1;
        }
    }
}
