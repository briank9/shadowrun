// STATUS: PARTIAL (43.0%)
// FLAGS: /O2 /Oy /Gy
struct hkCdBody {
    struct Shape {
        char pad[0xc];
        int m_type;
    }* m_shape;
};

struct AgentEntry {
    void (__cdecl* m_fn)(hkCdBody*, hkCdBody*, void*, void*);
    char pad[0x10];
};

struct Dispatcher {
    char pad[0x194];
    unsigned char m_matrix[0x804];
    AgentEntry m_entries[1];
};

struct World {
    char pad[0x68];
    Dispatcher** m_dispatcher;
};

struct Output {
    char pad[4];
    bool m_earlyOut;
};

struct hkSimpleShapePhantom {
    char pad[8];
    World* m_world;
    char pad2[4];
    hkCdBody m_body;
    char pad3[0x11c];
    hkCdBody** m_bodies;
    int m_numBodies;

    void vf0E(Output* out);
};

// FUNCTION: 00aadb10
void hkSimpleShapePhantom::vf0E(Output* out)
{
    Dispatcher** dispPtr = m_world->m_dispatcher;
    Dispatcher* d = *dispPtr;
    for (int i = m_numBodies - 1; i >= 0; --i) {
        hkCdBody* other = m_bodies[i];
        unsigned char idx = d->m_matrix[m_body.m_shape->m_type * 0x20 + other->m_shape->m_type];
        d->m_entries[idx].m_fn(&m_body, other, dispPtr, out);
        if (out->m_earlyOut) {
            break;
        }
    }
}
