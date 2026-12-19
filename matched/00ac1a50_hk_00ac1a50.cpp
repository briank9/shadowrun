// STATUS: pending
// FUNCTION: 00ac1a50
struct World {
    char pad00[0x80];
    int m_80;
};
struct Rec {
    unsigned char tag;
    void* self;
};
struct Obj {
    int vptr;
    unsigned short m_04;
    short m_06;
    World* m_world;
    void append(Rec* r);
    void f();
};
void Obj::f() {
    if (m_world && m_world->m_80) {
        Rec r;
        r.tag = 0x1d;
        r.self = this;
        append(&r);
    } else if (m_04 != 0) {
        ++m_06;
    }
}
