// STATUS: MATCH
// DOES: [Network] Creates an empty question to the host of a found match.
// NAME: Netlib::CMessageBasedQosProber::CMessageBasedQosProber
extern void enter();
extern void leave();
struct Base {
    int pad;
    bool ready;
    Base() : ready(true) {}
};
struct Name {
    virtual void v0();
    char text[64];
    Name() { text[0] = 0; }
};
struct Id {
    unsigned lo, hi;
    Id() : lo(0), hi(0x80000000) {}
};
struct KeyPair : Base {
    virtual void v0();
    Name name;
    bool active;
    char pad1[9];
    bool enabled;
    char pad2[21];
    Id id;
    int a, b;
    bool first, second;
    KeyPair();
};

// FUNCTION: 006543b0
KeyPair::KeyPair() : active(true), enabled(true) {
    enter();
    second = false;
    first = false;
    id.lo = 0;
    id.hi = 0x80000000;
    b = 0;
    a = 0;
    active = true;
    enabled = true;
    leave();
}
