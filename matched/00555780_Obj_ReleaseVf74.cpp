// STATUS: MATCH
// DOES: [Rendering] Lets an object add its drawing steps when the camera can see it.
// NAME: Elemental::Snapshot::DrawIfVisible
struct Object;
struct Manager {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
    virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27();
    virtual void f28();
    virtual void release(Object*, int, int);
    char pad[0x6c];
    int (__thiscall *query)(Manager*, Object*);
    char pad2[0x10];
    unsigned flags;
};
struct Object {
    char pad[0x2c];
    int state;
    void release(Manager*, int);
};

// FUNCTION: 00555780
void Object::release(Manager* manager, int arg) {
    if (state) {
        if ((manager->flags & 0x18) != 0x18)
            manager->release(this, arg, 0);
    } else {
        int result = manager->query(manager, this);
        if (result != 2)
            manager->release(this, arg, result);
        state = 0;
    }
}
