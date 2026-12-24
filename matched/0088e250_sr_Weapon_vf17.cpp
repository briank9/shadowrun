// STATUS: MATCH
// DOES: [Weapons] Handles a message to a weapon and passes two kinds of messages on to its carrier.
// NAME: sr::Weapon::OnMessage
struct Listener {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool OnEvent(int, void*);
};
struct Reference { Listener* Get(); };
namespace sr {
struct Weapon {
    char reserved[0x44c];
    Reference reference;
    bool BaseEvent(int, void*);
    bool vf17(int, void*);
};

// FUNCTION: 0088e250
bool Weapon::vf17(int event, void* data) {
    if (BaseEvent(event, data)) {
        if (event != 1 && event != 17)
            return true;
        Listener* target = reference.Get();
        if (target)
            return target->OnEvent(event, data);
    }
    return false;
}
}
