// FUNCTION: 00a5b6e0
// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destructor of the simple mesh shape: frees its three lists.
// NAME: hkSimpleMeshShape_dtor

extern char g_00f2011c[];
extern char g_00fcd014[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsThreadMemory; // 0x195b754

struct hkMemory {
    void deallocateChunk(void* p, int size, int memType); // 0xa49ce0
};

static __forceinline hkMemory& getMem() {
    return *(hkMemory*)TlsGetValue(g_tlsThreadMemory);
}

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            getMem().deallocateChunk(m_data, cap * (int)sizeof(T), 0x15);
        }
    }
};

struct Elem16 {
    char d[16];
};

struct hkShapeContainer {
    void** vftable;
    ~hkShapeContainer() {
        vftable = (void**)g_00fcd014;
    }
};

struct hkBaseObject {
    void** vftable;
    ~hkBaseObject() {
        vftable = (void**)g_00f2011c;
    }
};

struct hkBasePad : hkBaseObject {
    char pad4[0xc];
};

struct hkShape : hkBasePad, hkShapeContainer {
    int pad14;
    hkArray<Elem16> m_a1; // +0x18
    hkArray<Elem16> m_a2; // +0x24
    hkArray<char> m_a3;   // +0x30

    ~hkShape();
};

hkShape::~hkShape() {
}
