// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy
// DOES: [Physics] Looks for overlaps between the phantom and all bodies near it, until the collector has enough.
// NAME: hkSimpleShapePhantom_getPenetrations
// FILLER: no-code knob: J_(x) is x ? x : x, it stops the value being folded into its use
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkCdBody { struct Shape { char pad[0xc]; int m_type; }* m_shape; };
typedef void (__cdecl* GetFn)(const hkCdBody&, const hkCdBody&, const void*, void*);
struct AgentEntry { GetFn m_fn; char pad[0x10]; };
struct Dispatcher {
    char pad[0x194];
    unsigned char m_matrix[32][32];
    char pad2[0x404];
    AgentEntry m_entries[1];
    __forceinline GetFn getFn(int a, int b) const { return m_entries[m_matrix[a][b]].m_fn; }
};
struct World { char pad[0x68]; Dispatcher** m_dispatcher; };
struct Output { char pad[4]; bool m_earlyOut; };
struct CollArray { hkCdBody** m_data; int m_size; int m_cap; __forceinline hkCdBody*& operator[](int i) { return m_data[i]; } int getSize() const { return m_size; } };
struct hkSimpleShapePhantom {
    char pad[8];
    World* m_world;
    char pad2[4];
    hkCdBody m_body;
    char pad3[0x11c];
    CollArray m_bodies;
    void vf0E(Output* out);
};
// FUNCTION: 00aadb10
void hkSimpleShapePhantom::vf0E(Output* out)
{
    Dispatcher** input = m_world->m_dispatcher;
    Dispatcher* d = *input;
    for (int i = m_bodies.getSize() - 1; i >= 0; --i) {
        hkCdBody** r = &m_bodies[i]; hkCdBody* other = J_(r)[0]; // FILLER: see the header
        int ta = m_body.m_shape->m_type; int tb = other->m_shape->m_type; GetFn f = d->getFn(ta, tb);
        f(m_body, *other, input, out);
        if (out->m_earlyOut) break;

    }
}
