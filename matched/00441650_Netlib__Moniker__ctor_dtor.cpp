// FUNCTION: 0x00441650
// STATUS: PARTIAL (10.0%)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
struct Base {
    int x;
    int y;
    Base(const Base& o) : x(o.x), y(o.y) {}
};
struct Moniker : public Base {
    virtual void v0();
    int data[16];
    Moniker(const Moniker* o) : Base(*(const Base*)((const char*)o + 0x48)) {
        memcpy(data, o->data, 0x40);
    }
};
struct PlayerIdentifier : public Moniker {
    PlayerIdentifier(const Moniker* o);
};
PlayerIdentifier::PlayerIdentifier(const Moniker* o) : Moniker(o) {}
