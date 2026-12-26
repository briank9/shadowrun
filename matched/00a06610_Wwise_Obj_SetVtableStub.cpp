// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x00a06610
// STATUS: MATCH
// DOES: [Audio] Sets the vtable 00f668cc (the room reverb), calls 009e2960 and returns the object.

struct Sub {
    void Cleanup();
};

struct Obj {
    int pad0;
    int pad1;
    Sub sub;
    Obj(int a);
    virtual void V0();
};

Obj::Obj(int a) {
    sub.Cleanup();
}
