// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [AI] Creates the bot behaviour for healing with its standard values.
// NAME: sr::Bot_Heal::Create
inline void* operator new(unsigned int, void* p) throw() { return p; }
extern "C" void* __cdecl Mem_Alloc58(unsigned int size, int tag);
extern int g_0x1959594;
extern char g_vtStateObj[];
struct StateBase {
    virtual void vf00();
    char pad_4[0x24 - 4];
    StateBase(int x) throw();
};
struct StateObj : StateBase {
    int i24;        // +0x24
    int pad_28;     // +0x28
    float f2c;      // +0x2c
    int pad_30;     // +0x30
    int i34;        // +0x34
    char pad_38[8]; // +0x38..+0x3f
    bool b40, b41;  // +0x40, +0x41
    char pad_42[2];
    float f44;      // +0x44
    float f48;      // +0x48
    int pad_4c;     // +0x4c
    double d50;     // +0x50
};
// FUNCTION: 00809870
StateObj* StateObj_Create(int tag) {
    StateObj* p = (StateObj*)Mem_Alloc58(0x58, tag);
    if (p != 0) {
        new (p) StateBase(g_0x1959594);
        p->f48 = 0.8f;
        p->d50 = 0.0;
        p->f2c = 2000.0f;
        *(void**)p = g_vtStateObj;
        p->b40 = false;
        p->b41 = false;
        p->i24 = 1;
        p->i34 = 2;
        p->f44 = -10.0f;
        return p;
    }
    return 0;
}
