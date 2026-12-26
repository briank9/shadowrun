// STATUS: MATCH
// DOES: [Effects] Creates a new emitter.
// NAME: sr::srEmitter::Create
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
    volatile bool active;
    volatile int a, b;
    double time;
    char pad20;
    bool flag1, flag2;
    volatile int count;
    char pad28[0x18];
    volatile float x, y;
    int c, d;
    srEmitter() throw() : Object46e410(g_emitterType) {
        active = false;
        a = 0;
        b = 0;
        count = 0;
        x = 0;
        y = 0;
        c = 0;
        d = 0;
        flag1 = false;
        flag2 = false;
        time = 0;
    }
};

// FUNCTION: 007f73d0
srEmitter* CreateEmitter(void* heap)
{
    return new(heap) srEmitter;
}
}
