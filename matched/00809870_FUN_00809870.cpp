// STATUS: 70.6% factory: store order around the ctor and float constant loads differ (permutations tried)
// Factory (ret 4): Mem_Alloc(0x58, tag), out-of-line base ctor (0x005b7f20, arg = global), float/double field inits,
// vptr, two flag bytes and two ints; returns the object or 0. Sister: 00885a50 (same factory shape, 0x150 bytes).
inline void* operator new(unsigned int, void* p) throw() { return p; }
extern "C" void* __cdecl Mem_Alloc58(unsigned int size, int tag);       // 0x0046dc70
extern int g_0x1959594;                                                  // [0x01959594]
extern const float g_0xf1e37c;                                           // [0x00f1e37c]
extern const float g_0xf2a934;                                           // [0x00f2a934]
extern const float g_0xf0b098;                                           // [0x00f0b098]
extern char g_vtStateObj[];                                              // 0x00f4f77c
struct StateBase {
    virtual void vf00();
    char pad_4[0x24 - 4];
    StateBase(int x) throw();                                            // 0x005b7f20
};
struct StateObj : StateBase {
    int i24;
    float f2c;
    int i34;
    bool b40, b41;
    float f44;
    float f48;
    double d50;
};
// FUNCTION: 00809870
StateObj* StateObj_Create(int tag)
{
    StateObj* p = (StateObj*)Mem_Alloc58(0x58, tag);
    if (p != 0) {
        new (p) StateBase(g_0x1959594);
        p->f48 = g_0xf1e37c;
        p->d50 = 0.0;
        p->f2c = g_0xf2a934;
        *(void**)p = g_vtStateObj;
        p->b40 = false;
        p->b41 = false;
        p->i24 = 1;
        p->i34 = 2;
        p->f44 = g_0xf0b098;
        return p;
    }
    return 0;
}
