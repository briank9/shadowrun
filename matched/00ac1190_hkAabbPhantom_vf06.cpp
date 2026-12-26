// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Adds a body to the list of those near the box phantom, unless a listener refuses.
// NAME: hkAabbPhantom_addOverlappingCollidable
extern "C" void Buffer_GrowDoubleCopy(void* arr, int elemSize);

struct hkArray {
    void** m_data;
    int m_size;
    int m_capacityAndFlags;
    void pushBack(void* p) {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) {
            Buffer_GrowDoubleCopy(this, 4);
        }
        m_data[m_size++] = p;
    }
};

struct hkAabbPhantom {
    char pad[0x90];
    hkArray m_overlappingCollidables;
    int check(void* p);
    void vf06(void* p);
};

// FUNCTION: 00ac1190
void hkAabbPhantom::vf06(void* p) {
    if (!check(p)) {
        m_overlappingCollidables.pushBack(p);
    }
}
