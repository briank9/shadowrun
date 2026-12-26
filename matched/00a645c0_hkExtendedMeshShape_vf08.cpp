// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Adds a part made of triangles to an extended mesh and gives it a standard material if it has none.
// NAME: hkExtendedMeshShape_addTrianglesSubpart
extern void* g_defaultPtr;
struct Item38 {
    int m0;
    void* m4;
    int m8;
    void* mc;
    int m10;
    int m14;
    int rest[8];
};
struct hkArrayBase {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
};
void Buffer_GrowDoubleCopy(hkArrayBase* arr, int elemSize);

struct hkExtendedMeshShape {
    char pad[0x34];
    hkArrayBase m_items;
    void addItem(const Item38& item);
};

// FUNCTION: 00a645c0
void hkExtendedMeshShape::addItem(const Item38& item) {
    hkArrayBase& arr = m_items;
    if (arr.m_size == (arr.m_capacityAndFlags & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(&arr, sizeof(Item38));
    }
    Item38* dst = ((Item38*)arr.m_data) + arr.m_size++;
    *dst = item;
    if (!dst->m4) {
        dst->m14 = 1;
        dst->mc = &g_defaultPtr;
        dst->m4 = &g_defaultPtr;
    }
}
