// STATUS: MATCH
// DOES: [AI] Creates a new order "play an animation" for a character.
// NAME: sr::AnimObeyCommand::Create
namespace sr {
extern int g_emitterType2;
struct Object46e410 {
    virtual void Update();
    int pad[2];
    Object46e410(int) throw();
};
struct Sub {
    int a1, a2;
    bool b0, b1;
    int a3;
    Sub() throw() {
        a1 = 0;
        a2 = 0;
        b0 = false;
        b1 = false;
        a3 = 10;
    }
};
struct Obj : Object46e410 {
    static void* operator new(unsigned, void*);
    static void operator delete(void*, void*);
    virtual void Update();
    int a0;
    Sub s;
    Obj() throw() : Object46e410(g_emitterType2), a0(0) {}
};

// FUNCTION: 00834430
Obj* CreateObj(void* heap)
{
    return new(heap) Obj;
}
}
