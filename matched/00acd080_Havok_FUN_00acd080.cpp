// STATUS: MATCH
// DOES: [Havok] For each entity of a simulation island that is being split: marks its new island as active when the entity was not inactive for more than five deactivation frames, and adds its constraint count (at least 1) to the size of that new island.
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct IntArray {
    int* data;
    int size;
};
struct hkEntity {
    char pad0[0x70];
    unsigned short m_numConstraints; // 0x70, size of the small array of constraints
    char pad72[0x38];
    unsigned short m_deactivationNumInactiveFrames[2]; // 0xaa
};
struct EntityArray {
    hkEntity** data;
    int size;
};
struct IslandOfEntity {
    IntArray* indices;
};
// Two 7-bit counters are packed below a 2-bit tag; the tag tells which of them is the current one.
inline int getNumInactiveFrames(int packed, int select) {
    if (select == (packed >> 14)) return (packed >> 7) & 0x7f;
    return packed & 0x7f;
}
inline int hkMax(int a, int b) { return a > b ? a : b; }
// FUNCTION: 00acd080
void __cdecl Havok_FUN_00acd080(IslandOfEntity* islandOf, EntityArray* entities, IntArray* isActive, IntArray* sizes, unsigned char* select) {
    const unsigned char& select1 = select[1];
    const unsigned char& select0 = select[0];
    for (int i = 0; i < entities->size; ++i) {
        hkEntity* e = entities->data[i];
        int island = islandOf->indices->data[i];
        int frames1 = getNumInactiveFrames(e->m_deactivationNumInactiveFrames[1], select1);
        int frames0 = getNumInactiveFrames(e->m_deactivationNumInactiveFrames[0], select0);
        int frames = hkMax(frames0 & 0x7f, frames1 & 0x7f);
        if (frames <= 5) {
            isActive->data[island] = 1;
        }
        int count = e->m_numConstraints;
        if (count < 1) count = 1;
        sizes->data[island] += count;
    }
}
