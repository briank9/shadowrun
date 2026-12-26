// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Looks for the closest points between the phantom and all bodies near it.
// NAME: hkSimpleShapePhantom_getClosestPoints
typedef void (__cdecl *DispatchFn)(void* a, void* b, void* c, void* d);
struct Entry {
    DispatchFn fn;
    char pad4[0x10];
};
struct Table {
    Entry entries[1];
    unsigned char getIdx(int t0, int t1) {
        return *(unsigned char*)((char*)this + (t0 << 5) + t1 + 0x194);
    }
};
struct Shape {
    char pad0[0xc];
    int m_type;
};
struct Collidable {
    Shape* m_shape;
};
struct World {
    char pad0[0x68];
    Table** m_tablePtr;
};
struct hkSimpleShapePhantom {
    char pad0[8];
    World* m_world;
    int padc;
    Collidable m_collidable;
    char pad14[0x11c];
    Collidable** m_items;
    int m_count;
    void __thiscall vf0D(void* param);
};
// FUNCTION: 00aadaa0
void __thiscall hkSimpleShapePhantom::vf0D(void* param) {
    Table** tp = m_world->m_tablePtr;
    Table* t = *tp;
    for (int i = m_count - 1; i >= 0; --i) {
        Collidable*& c = m_items[i];
        int idx = t->getIdx(m_collidable.m_shape->m_type, c->m_shape->m_type);
        t->entries[idx + 0x7b].fn(&m_collidable, c, tp, param);
    }
}
