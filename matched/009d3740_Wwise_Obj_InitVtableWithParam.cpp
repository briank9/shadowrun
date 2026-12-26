// STATUS: MATCH
// FUNCTION: 0x009d3740
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Constructor of the base part of a source: stores its playing instance and sets a mark.
// NAME: Wwise::VoiceSource_BaseCtor

struct Base {
    void* a;
    void* b;
    Base() : a(0), b(0) {}
};
struct Derived : Base {
    virtual void v0();
    int c;
    bool d;
    Derived(int x);
};
Derived::Derived(int x) : c(x), d(true) {}
