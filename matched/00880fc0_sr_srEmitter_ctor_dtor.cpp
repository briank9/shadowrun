// STATUS: MATCH
// DOES: [Tech] Creates a new tech object.
// NAME: sr::Tech::Create
namespace sr {
extern int g_emitterType;
struct Object8812b0 {
    virtual void Update();
    char pad[0x24];
    Object8812b0(int) throw();
};
struct srEmitter : Object8812b0 {
    static void* operator new(unsigned, void*);
    static void operator delete(void*, void*);
    virtual void Update();
    volatile int f28;
    volatile unsigned char f2c;
    char pad2d[3];
    volatile unsigned char f30;
    char pad31[3];
    volatile int f34;
    volatile int f38;
    volatile float f3c;
    volatile float f40;
    volatile int f44;
    srEmitter() throw() : Object8812b0(g_emitterType) {
        f28 = 0;
        f30 = 0;
        f34 = 0;
        f38 = 0;
        f44 = 0;
        f2c = 0;
        f3c = 0.0f;
        f40 = 0.0f;
    }
};
// FUNCTION: 00880fc0
srEmitter* CreateEmitter(void* heap) { return new(heap) srEmitter; }
}
