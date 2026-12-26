// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [AI] Creates a new bot behaviour "use the magic Strangle".
// NAME: sr::State_Strangle::Create
namespace sr {
extern int g_emitterType;
struct State5b7f20 {
    virtual void Update();
    int pad[2];
    State5b7f20(int) throw();
};
struct __declspec(novtable) Mid : State5b7f20 {
    Mid() throw() : State5b7f20(g_emitterType) {
        m40 = 0; m44 = 0; m48 = 0; m50 = 0;
        m24 = 0; m61 = false; m5c = 0; m58 = 0;
    }
    char p0c[0x18];
    volatile int m24;
    char p28[4];
    volatile float m2c;
    int m30;
    int m34;
    char p38[8];
    volatile float m40, m44, m48;
    volatile double m50;
    volatile int m58, m5c;
    bool m60;
    bool m61;
    char p62[0xe];
};
struct Emit70 : Mid {
    static void* operator new(unsigned, void*);
    static void operator delete(void*, void*);
    virtual void Update();
    Emit70() throw() {
        m34 = 2; m2c = 1000.0f;
    }
};

// FUNCTION: 0083cb60
Emit70* CreateEmit70(void* heap)
{
    return new(heap) Emit70;
}
}
