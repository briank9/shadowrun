// STATUS: MATCH
// FUNCTION: 00a64f20
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Adds a part made of shapes to an extended mesh: copies its list and takes a reference to each shape.
// NAME: hkExtendedMeshShape_addShapesSubpart

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

extern void hkArrayUtil_reserveMore(void* arr, int elemSize);
extern unsigned int s_default_feaf50;

struct hkReferencedObject {
    void* vtbl;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;

    void addReference() {
        if (m_memSizeAndFlags != 0) {
            m_referenceCount++;
        }
    }
};

struct MeshSubpart {
    unsigned char pad00[0x04];
    void* m_f04;
    unsigned char pad08[0x04];
    void* m_f0C;
    unsigned char pad10[0x04];
    int m_f14;
    hkReferencedObject** m_shapes;
    int m_numShapes;
    unsigned char pad20[0x50];

    void initFrom(const MeshSubpart* src);
};

template <typename T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    T& expandOne() {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) {
            hkArrayUtil_reserveMore(this, sizeof(T));
        }
        return m_data[m_size++];
    }
};

struct hkExtendedMeshShape {
    unsigned char pad00[0x40];
    hkArray<MeshSubpart> m_subparts;

    void vf09(const MeshSubpart* src);
};

void hkExtendedMeshShape::vf09(const MeshSubpart* src)
{
    MeshSubpart& dst = m_subparts.expandOne();
    dst.initFrom(src);
    int cap = dst.m_numShapes;
    hkReferencedObject** d = (hkReferencedObject**)hkThreadMemory::getInstance().allocateChunk(cap * 4, 0x25);
    dst.m_shapes = d;
    int n = src->m_numShapes;
    hkReferencedObject** s = src->m_shapes;
    if (n > 0) {
        do {
            *d++ = *s++;
        } while (--n != 0);
    }
    for (int i = 0; i < dst.m_numShapes; i++) {
        dst.m_shapes[i]->addReference();
    }
    if (dst.m_f04 == 0) {
        dst.m_f14 = 1;
        dst.m_f0C = &s_default_feaf50;
        dst.m_f04 = &s_default_feaf50;
    }
}
