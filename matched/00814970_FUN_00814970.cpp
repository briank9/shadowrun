// STATUS: 64.6% ctor field-store order: vptr/const-load order differs (orig loads const before vtable store)
namespace sr {
extern int g_emitterType;
extern float g_emitK;
struct Object {
    virtual void Update();
    int pad[2];
    Object(int) throw();
};
struct srEmitter2 : Object {
    static void* operator new(unsigned, void*);
    static void operator delete(void*, void*);
    virtual void Update();
    char pad0[0x18];
    int i24;
    int pad24;
    float f2c;
    int pad30;
    int i34;
    char pad38[8];
    float f40;
    bool b44, b45;
    int i48, i4c;
    srEmitter2() throw() : Object(g_emitterType) {
        b44 = false;
        b45 = false;
        f2c = 1.0f;
        i48 = 0;
        i24 = 1;
        f40 = 0;
        i34 = 1;
        i4c = 0;
    }
};

// FUNCTION: 00814970
srEmitter2* CreateEmitter2(void* heap)
{
    return new(heap) srEmitter2;
}
}
