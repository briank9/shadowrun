// STATUS: MATCH
// DOES: [Effects] Creates an emitter object in the given heap.
struct Z4 { int a, b, c, d; Z4() : a(0), b(0), c(0), d(0) {} };
namespace sr {
extern int g_emitterType;
struct Object46e410 {
    virtual void Update();
    int pad[2];
    Object46e410(int) throw();
};
struct srEmitter : Object46e410 {
    static void* operator new(unsigned, void*);
    static void operator delete(void*, void*);
    virtual void Update();
    char padC;
    bool flag; Z4 z; int i20, i24, i28, i2c, i30; srEmitter() : Object46e410(g_emitterType) { flag = false; i20 = 0; i24 = 0; i28 = 0; i2c = 0; i30 = 0; }
};
// FUNCTION: 0052e010
srEmitter* CreateEmitter(void* heap) {
    return new(heap) srEmitter;
}
}
