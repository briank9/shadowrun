// STATUS: MATCH
// DOES: [AI] Sets order 3 for this AI: marks its character and notes it for the call-outs on the HUD.
// NAME: AI_SetOrder3
struct Object;
struct Manager {
    void update(int, Object*);
};
extern Manager* g_manager;
struct Target {
    void set(int, int);
};
struct Handle {
    Target* resolve();
};
struct Owner {
    char pad[0x10];
    Handle target;
};
struct Object {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
    virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27();
    virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31();
    virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35();
    virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39();
    virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43();
    virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47();
    virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51();
    virtual void f52(); virtual void f53(); virtual void f54();
    virtual bool blocked();
    virtual void f56(); virtual void f57(); virtual void f58();
    virtual bool disabled();
    char pad[0x1d4];
    Owner* owner;
    void updateIfEnabled();
};

// FUNCTION: 00770cf0
void Object::updateIfEnabled() {
    if (!disabled() && !blocked()) {
        Manager* manager = g_manager;
        if (manager) {
            Owner* current = owner;
            Target* target = current->target.resolve();
            if (target)
                target->set(8, 1);
            manager->update(3, this);
        }
    }
}
