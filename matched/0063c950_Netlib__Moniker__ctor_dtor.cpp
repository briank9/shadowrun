// FUNCTION: 0x0063c950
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
struct DyconetConnectionIdentifier : public Moniker {
    DyconetConnectionIdentifier(const Moniker* o);
};
DyconetConnectionIdentifier::DyconetConnectionIdentifier(const Moniker* o) : Moniker(o) {}
