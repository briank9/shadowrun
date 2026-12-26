// FUNCTION: 0x00a6a9c0
// NAME: hkConvexListShape::vf09
// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Gives out the small spheres of all shapes in the list, one after the other.
struct hkShape {
    void** vtbl;
    int vf08() { return ((int (__thiscall*)(hkShape*))vtbl[0x20 / 4])(this); }
    void vf09(void* out) { ((void (__thiscall*)(hkShape*, void*))vtbl[0x24 / 4])(this, out); }
};
struct hkConvexListShape {
    char pad[0x44];
    hkShape** m_data;
    int m_size;
    void* vf09(void* out);
};
void* hkConvexListShape::vf09(void* out) {
    char* p = (char*)out;
    for (int i = 0; i < m_size; ++i) {
        hkShape* s = m_data[i];
        s->vf09(p);
        p += s->vf08() * 16;
    }
    return out;
}
