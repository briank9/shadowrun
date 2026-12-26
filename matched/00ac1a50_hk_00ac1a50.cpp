// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Takes a reference to an object of the world; while the world has several threads at work the order is kept for later.
// NAME: hkWorldObject_addReference
struct World { char pad00[0x80]; int m_80; void append(struct Rec& r); };
struct Rec { unsigned char tag; void* self; };
struct Obj { int vptr; unsigned short m_04; short m_06; World* m_world; void f(); };
// FUNCTION: 00ac1a50
void Obj::f()
{
    if (m_world && m_world->m_80) {
        Rec r;
        r.tag = 0x1d;
        r.self = this;
        m_world->append(r);
    }
    else if (m_04 != 0) ++m_06;
}
